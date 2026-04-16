# P-code Listing: `FUN_0064c220`

> **Function:** `FUN_0064c220` | **Entry:** `0x64c220` | **Total ops:** 735

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0064e550` | `0x64e550` | — | [method.md](../FUN_0064e550_0x64e550/method.md) | No |
| `FUN_006d1950` | `0x6d1950` | — | [method.md](../FUN_006d1950_0x6d1950/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `FUN_006d2330` | `0x6d2330` | — | [method.md](../FUN_006d2330_0x6d2330/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00685750` | `0x685750` | — | [method.md](../FUN_00685750_0x685750/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_005ded50` | `0x5ded50` | — | [method.md](../FUN_005ded50_0x5ded50/method.md) | No |
| `FUN_005e01b0` | `0x5e01b0` | — | [method.md](../FUN_005e01b0_0x5e01b0/method.md) | No |
| `FUN_005e6490` | `0x5e6490` | — | [method.md](../FUN_005e6490_0x5e6490/method.md) | No |
| `FUN_006e3d10` | `0x6e3d10` | — | [method.md](../FUN_006e3d10_0x6e3d10/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_005e52e0` | `0x5e52e0` | — | [method.md](../FUN_005e52e0_0x5e52e0/method.md) | No |
| `FUN_006504c0` | `0x6504c0` | — | [method.md](../FUN_006504c0_0x6504c0/method.md) | No |
| `FUN_005e0820` | `0x5e0820` | — | [method.md](../FUN_005e0820_0x5e0820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int * | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64c226` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x64c228` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8430a6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x64c22d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x64c22d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x64c23d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x64c23d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x163, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x64c243` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x64c248` | **CBRANCH** | `` | `(ram, 0x64c56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x64c24e` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x64c24e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x64c24e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x64c251` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x64c253` | **CBRANCH** | `` | `(ram, 0x64c56b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x64c259` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x64c259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x64c259` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64c266` | **CALL** | `` | `(ram, 0x64e550, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 17 | `0x64c266` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x64c266` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x64c266` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x64c266` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000025b, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x64c266` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x64c266` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x64c266` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x64c266` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x64c266` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x64c266` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x64c266` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x64c266` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x64c266` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x64c26b` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x64c26b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x64c26b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x64c26e` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 34 | `0x64c26e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x64c26e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x64c277` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x64c279` | **CBRANCH** | `` | `(ram, 0x64c2b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x64c27c` | **CALL** | `` | `(ram, 0x6d1950, 8), (const, 0x1, 4)` | Direct function call |
| 39 | `0x64c27c` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x64c27c` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x64c27c` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x64c27c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x64c27c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x64c27c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x64c27c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x64c27c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x64c27c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x64c27c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x64c27c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x64c27c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x64c281` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x64c281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x64c281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x64c284` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 55 | `0x64c284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x64c284` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 57 | `0x64c284` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x64c28b` | **CBRANCH** | `` | `(ram, 0x64c293, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x64c28d` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x4f8, 4)` | Integer addition |
| 60 | `0x64c28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 61 | `0x64c28d` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x64c28d` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x64c28d` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x64c28d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x64c28d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x64c293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x64c293` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 68 | `0x64c293` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x64c293` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x64c293` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x64c293` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x64c293` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x64c29a` | **CBRANCH** | `` | `(ram, 0x64c2e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x64c29f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 75 | `0x64c29f` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x64c29f` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x64c29f` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x64c29f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x64c29f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x64c29f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x64c29f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x64c29f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x64c29f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x64c29f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x64c29f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x64c29f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x64c2a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x64c2a6` | **CBRANCH** | `` | `(ram, 0x64c2e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x64c2ad` | **CALL** | `` | `(ram, 0x6d2330, 8), (const, 0x0, 4)` | Direct function call |
| 90 | `0x64c2ad` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x64c2ad` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x64c2ad` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x64c2ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x64c2ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x64c2ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x64c2ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x64c2ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x64c2ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x64c2ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x64c2ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x64c2ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x64c2b2` | **BRANCH** | `` | `(ram, 0x64c2e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x64c2b4` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 104 | `0x64c2b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x64c2b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x64c2ba` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x64c2bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x64c2be` | **CBRANCH** | `` | `(ram, 0x64c2e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x64c2c0` | **COPY** | `(register, 0xc, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x64c2c5` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| 111 | `0x64c2c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 112 | `0x64c2c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 113 | `0x64c2c5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x64c2c5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x64c2c5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x64c2c5` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x64c2c5` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x64c2c5` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x64c2c5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x64c2c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x64c2c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x64c2c8` | **CBRANCH** | `` | `(ram, 0x64c2d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x64c2cb` | **CALL** | `` | `(ram, 0x6d1610, 8), (stack, 0x4, 4)` | Direct function call |
| 131 | `0x64c2cb` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x64c2cb` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x64c2cb` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x64c2cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x64c2cb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x64c2cb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x64c2cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x64c2cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x64c2cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x64c2cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x64c2cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x64c2cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x64c2d0` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x64c2d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x64c2d0` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x64c2d0` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x64c2d0` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x64c2d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x64c2d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x64c2d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x64c2d3` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 159 | `0x64c2d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x64c2d3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x64c2d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x64c2da` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 163 | `0x64c2db` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 164 | `0x64c2e0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x1000027f, 4)` | Signed integer less-than (<) |
| 165 | `0x64c2e0` | **CBRANCH** | `` | `(ram, 0x64c2c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 166 | `0x64c2e0` | **CAST** | `(unique, 0x1000027f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x64c2e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x64c2e7` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x64c2e7` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4), (ram, 0xc18c40, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x64c2e7` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4), (ram, 0xc18c44, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x64c2e7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x64c2e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x64c2e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x64c2ed` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffffeff, 4)` | Bitwise AND |
| | | | | | |
| 182 | `0x64c2f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 183 | `0x64c2f5` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x64c2f5` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x64c2f5` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x64c2f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x64c2f5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x64c2fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 189 | `0x64c2fb` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x64c2fb` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x64c2fb` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x64c2fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x64c2fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x64c2fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x64c2fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x64c2fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x64c2fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x64c2fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x64c2fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x64c2fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x64c300` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 202 | `0x64c302` | **CBRANCH** | `` | `(ram, 0x64c327, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x64c306` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 204 | `0x64c306` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x64c306` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x64c306` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x64c306` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x64c306` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x64c306` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x64c306` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x64c306` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x64c306` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x64c306` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x64c306` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x64c306` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x64c312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x64c314` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x64c31c` | **CBRANCH** | `` | `(ram, 0x64c35c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x64c320` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685750, 8)` | Direct function call |
| 220 | `0x64c320` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x64c320` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x64c320` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x64c320` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x64c320` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x64c320` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x64c320` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x64c320` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x64c320` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x64c320` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x64c320` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x64c320` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x64c325` | **BRANCH** | `` | `(ram, 0x64c35e, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x64c327` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x64c327` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 235 | `0x64c327` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x121, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 236 | `0x64c327` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000257, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 237 | `0x64c32e` | **CBRANCH** | `` | `(ram, 0x64c371, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x64c332` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 239 | `0x64c332` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x64c332` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x64c332` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x64c332` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x64c332` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x64c332` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x64c332` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x64c332` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x64c332` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x64c332` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x64c332` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x64c332` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x64c33e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x64c340` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x64c344` | **CBRANCH** | `` | `(ram, 0x64c35c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x64c355` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0xf423f, 4), (const, 0x1, 4),...` | Direct function call |
| 255 | `0x64c355` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x64c355` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x64c355` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x64c355` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x64c355` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x64c355` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x64c355` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x64c355` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x64c355` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x64c355` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x64c355` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x64c355` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x64c35a` | **BRANCH** | `` | `(ram, 0x64c35e, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x64c35c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x64c35c` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x64c35c` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x64c35c` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x64c35c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x64c35c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x64c35e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x64c35e` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x64c35e` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x64c35e` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x64c35e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x64c35e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x64c364` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x64c36f` | **BRANCH** | `` | `(ram, 0x64c383, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x64c378` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (stack, 0x4, 4)` | Direct function call |
| 295 | `0x64c378` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x64c378` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x64c378` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x64c378` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x64c378` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x64c378` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x64c378` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x64c378` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x64c378` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x64c378` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x64c378` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x64c378` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x64c383` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x64c383` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x64c383` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x64c383` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x64c383` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x64c383` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x64c388` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 321 | `0x64c388` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x64c388` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x64c388` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x64c388` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x64c388` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x64c388` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x64c388` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x64c388` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x64c388` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x64c388` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x64c388` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x64c388` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x64c38f` | **CALL** | `` | `(ram, 0x5ded50, 8)` | Direct function call |
| 334 | `0x64c38f` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x64c38f` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x64c38f` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x64c38f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x64c38f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x64c38f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x64c38f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x64c38f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x64c38f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x64c38f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x64c38f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x64c38f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x64c394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x64c394` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x64c397` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 349 | `0x64c39b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 350 | `0x64c39b` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x64c39b` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x64c39b` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x64c39b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x64c39b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x64c39e` | **CALL** | `` | `(ram, 0x5e01b0, 8)` | Direct function call |
| 356 | `0x64c39e` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x64c39e` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x64c39e` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x64c39e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x64c39e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x64c39e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x64c39e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x64c39e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x64c39e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x64c39e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x64c39e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x64c39e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x64c3a5` | **CALL** | `` | `(ram, 0x5e6490, 8)` | Direct function call |
| 369 | `0x64c3a5` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x64c3a5` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x64c3a5` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x64c3a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x64c3a5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x64c3a5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x64c3a5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x64c3a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x64c3a5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x64c3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x64c3a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x64c3a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x64c3bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x64c3bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 383 | `0x64c3be` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xc18c3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x64c3c2` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 385 | `0x64c3c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x64c3c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x64c3c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 388 | `0x64c3c8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xc18c40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x64c3cc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xc18c44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x64c3d0` | **CBRANCH** | `` | `(ram, 0x64c3db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x64c3d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x64c3d5` | **CBRANCH** | `` | `(ram, 0x64c3db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x64c3d7` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x64c3d9` | **BRANCH** | `` | `(ram, 0x64c3dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 395 | `0x64c3db` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x64c3dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x64c3f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x64c3fe` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 399 | `0x64c3fe` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x64c3fe` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x64c3fe` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x64c3fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x64c3fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x64c3fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x64c3fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x64c3fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x64c41b` | **FLOAT_SUB** | `(unique, 0x1000013b, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 415 | `0x64c41f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 416 | `0x64c424` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x64c435` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 418 | `0x64c43a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x64c446` | **CALL** | `` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 420 | `0x64c446` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x64c446` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x64c446` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x64c446` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000013b, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000014f, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x64c446` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x64c446` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x64c446` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x64c446` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x64c44b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x64c44b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x64c451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x64c453` | **CBRANCH** | `` | `(ram, 0x64c45a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x64c455` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 441 | `0x64c455` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x64c458` | **BRANCH** | `` | `(ram, 0x64c45d, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x64c45a` | **PTRADD** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 444 | `0x64c45a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x64c45d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x64c461` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x64c465` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 448 | `0x64c465` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 449 | `0x64c470` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x64c470` | **FLOAT_ADD** | `(unique, 0x10000173, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 451 | `0x64c470` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x64c47b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x64c47b` | **FLOAT_ADD** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 454 | `0x64c47b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x64c482` | **CALL** | `` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 456 | `0x64c482` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x64c482` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x64c482` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x64c482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000163, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000173, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000017f, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x64c482` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x64c482` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x64c482` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x64c482` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x64c48b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x64c49b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x64c49e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 475 | `0x64c49e` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x64c49e` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x64c49e` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x64c49e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x64c4a0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 480 | `0x64c4ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x64c4ac` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x64c4ac` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x64c4ac` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x64c4ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x64c4ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x64c4b3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x64c4bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 488 | `0x64c4bf` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x64c4bf` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x64c4bf` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x64c4bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x64c4bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x64c4c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x64c4c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x64c4c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 496 | `0x64c4ca` | **CBRANCH** | `` | `(ram, 0x64c4dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x64c4cc` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 498 | `0x64c4cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 499 | `0x64c4cc` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x64c4cc` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x64c4cc` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x64c4cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x64c4cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x64c4cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x64c4cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x64c4d2` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 507 | `0x64c4d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 508 | `0x64c4d2` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x64c4d2` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x64c4d2` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x64c4d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x64c4d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x64c4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 514 | `0x64c4d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x64c4d8` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 516 | `0x64c4d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 517 | `0x64c4d8` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x64c4d8` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x64c4d8` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x64c4d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x64c4d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x64c4db` | **BRANCH** | `` | `(ram, 0x64c4f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 523 | `0x64c4e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 524 | `0x64c4e9` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x64c4e9` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x64c4e9` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x64c4e9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x64c4e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x64c4e9` | **CAST** | `(unique, 0x1000029b, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x64c4ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 531 | `0x64c4ec` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x64c4ec` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x64c4ec` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x64c4ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x64c4ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 536 | `0x64c4ec` | **CAST** | `(unique, 0x1000029f, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x64c4ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 538 | `0x64c4ef` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x64c4ef` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x64c4ef` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x64c4ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x64c4ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 543 | `0x64c4ef` | **CAST** | `(unique, 0x100002a3, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x64c4f2` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 545 | `0x64c4f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x64c4f2` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x64c4f2` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x64c4f2` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x64c4f2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x64c4f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x64c4f5` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 552 | `0x64c4f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x64c4f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x64c4f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 555 | `0x64c4fa` | **CBRANCH** | `` | `(ram, 0x64c508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x64c4fc` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 557 | `0x64c4fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 558 | `0x64c4fc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 559 | `0x64c4fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x64c4ff` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 561 | `0x64c501` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 562 | `0x64c501` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 563 | `0x64c501` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 564 | `0x64c501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x64c504` | **CALLOTHER** | `(unique, 0x100002c7, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 566 | `0x64c504` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100002c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x64c506` | **BRANCH** | `` | `(ram, 0x64c50b, 1)` | Unconditional jump to target address |
| | | | | | |
| 568 | `0x64c508` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 569 | `0x64c508` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x64c508` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 571 | `0x64c508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x64c50b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 573 | `0x64c50b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 574 | `0x64c50b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x64c50b` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x64c50b` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x64c50b` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x64c50b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x64c50b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x157, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 580 | `0x64c50b` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x64c513` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 582 | `0x64c513` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 583 | `0x64c513` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x64c513` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x64c513` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x64c513` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x64c513` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x156, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x64c513` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x64c519` | **CALL** | `` | `(ram, 0x5e52e0, 8)` | Direct function call |
| 590 | `0x64c519` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x64c519` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x64c519` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x64c519` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x64c519` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x64c519` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x64c519` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x64c519` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x64c51e` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 607 | `0x64c51e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x64c51e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x64c521` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 610 | `0x64c521` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x64c521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x64c524` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x64c52b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 614 | `0x64c52b` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x64c52b` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x64c52b` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x64c52b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x64c52b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x64c52b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x64c52b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x64c52b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0x64c533` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x64c535` | **CBRANCH** | `` | `(ram, 0x64c547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0x64c537` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 633 | `0x64c537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x64c537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x64c53a` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 636 | `0x64c53a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x64c53a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x64c542` | **CALL** | `` | `(ram, 0x5e0820, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 639 | `0x64c542` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x64c542` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x64c542` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x64c542` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x64c542` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x64c542` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x64c542` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x64c542` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x64c547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 656 | `0x64c547` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x64c547` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x64c547` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x64c547` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x64c547` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x64c547` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x64c54d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 674 | `0x64c54f` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 675 | `0x64c554` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 676 | `0x64c554` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x64c554` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x64c554` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x64c554` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x64c554` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 681 | `0x64c55a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 682 | `0x64c55a` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x64c55a` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x64c55a` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x64c55a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x64c55a` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x14c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 687 | `0x64c560` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 688 | `0x64c560` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x64c560` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x64c560` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x64c560` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x64c560` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x14e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 693 | `0x64c566` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 694 | `0x64c566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x64c566` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 696 | `0x64c566` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x64c566` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x64c566` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x64c566` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x64c566` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x64c566` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x64c566` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x64c566` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x64c566` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x64c56b` | **COPY** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4)` | Direct copy/assignment of a value |
| 714 | `0x64c56b` | **COPY** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4)` | Direct copy/assignment of a value |
| 715 | `0x64c56b` | **COPY** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 716 | `0x64c570` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 717 | `0x64c570` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 718 | `0x64c570` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x64c573` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x64c57d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 721 | `0x64c57d` | **COPY** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4)` | Direct copy/assignment of a value |
| 722 | `0x64c57d` | **COPY** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4)` | Direct copy/assignment of a value |
| 723 | `0x64c57d` | **COPY** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4)` | Direct copy/assignment of a value |
| 724 | `0x64c57d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 725 | `0x64c57d` | **COPY** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4)` | Direct copy/assignment of a value |
| 726 | `0x64c57d` | **COPY** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4)` | Direct copy/assignment of a value |
| 727 | `0x64c57d` | **COPY** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4)` | Direct copy/assignment of a value |
| 728 | `0x64c57d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 729 | `0x64c57d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 730 | `0x64c57d` | **COPY** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4)` | Direct copy/assignment of a value |
| 731 | `0x64c57d` | **COPY** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4)` | Direct copy/assignment of a value |
| 732 | `0x64c57d` | **COPY** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4)` | Direct copy/assignment of a value |
| 733 | `0x64c57d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 734 | `0x64c57d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |