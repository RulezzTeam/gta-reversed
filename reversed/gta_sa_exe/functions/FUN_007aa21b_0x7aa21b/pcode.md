# P-code Listing: `FUN_007aa21b`

> **Function:** `FUN_007aa21b` | **Entry:** `0x7aa21b` | **Total ops:** 395

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825c29` | `0x825c29` | — | [method.md](../FUN_00825c29_0x825c29/method.md) | No |
| `FUN_00771648` | `0x771648` | — | [method.md](../FUN_00771648_0x771648/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `FUN_007b25ab` | `0x7b25ab` | — | [method.md](../FUN_007b25ab_0x7b25ab/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| uint[5] | uint[5 | — |
| int | int | — |
| char | char | — |
| ushort | ushort | — |
| void * | void | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aa21b` | **COPY** | `(unique, 0x10000219, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7aa227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7aa227` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7aa22c` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x10000221, 4), (const, 0x52, 4)` | Integer addition |
| 4 | `0x7aa22c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7aa22c` | **CAST** | `(unique, 0x10000221, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x7aa22c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7aa237` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7aa239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7aa239` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7aa239` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7aa240` | **CBRANCH** | `` | `(ram, 0x7aa335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7aa246` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7aa249` | **CBRANCH** | `` | `(ram, 0x7aa478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7aa24f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x7aa251` | **CBRANCH** | `` | `(ram, 0x7aa322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7aa258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x7aa258` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0x8dd090, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7aa258` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7aa25f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7aa26a` | **CALL** | `` | `(ram, 0x825c29, 8), (unique, 0x6600, 4), (const, 0x20, 4)...` | Direct function call |
| 21 | `0x7aa26a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7aa26a` | **COPY** | `(unique, 0x1000015b, 4)` | `(const, 0x881998, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7aa26f` | **INT_AND** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x7aa278` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7aa278` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7aa27b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x7aa285` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x771648, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 28 | `0x7aa285` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7aa28a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x7aa28c` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7aa292` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7aa292` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x7aa292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 34 | `0x7aa292` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x7aa298` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000024d, 4)` | Load value from memory address |
| 36 | `0x7aa298` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x7aa298` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x7aa298` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7aa298` | **CAST** | `(unique, 0x1000024d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7aa29c` | **CBRANCH** | `` | `(ram, 0x7aa322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7aa2a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7aa2a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7aa2a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x7aa2a7` | **CBRANCH** | `` | `(ram, 0x7aa322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7aa2a9` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x7aa2a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7aa2a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 48 | `0x7aa2a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7aa2ad` | **CBRANCH** | `` | `(ram, 0x7aa322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7aa2af` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x7aa2af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7aa2af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7aa2b2` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 54 | `0x7aa2b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7aa2b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 56 | `0x7aa2b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7aa2b6` | **CBRANCH** | `` | `(ram, 0x7aa322, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7aa2b8` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 59 | `0x7aa2b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7aa2b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7aa2bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7aa2be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 63 | `0x7aa2be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x7aa2c0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7aa2c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x7aa2c3` | **CBRANCH** | `` | `(ram, 0x7aa2be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7aa2c7` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000187, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7aa2c7` | **INT_SUB** | `(unique, 0x10000187, 4)` | `(const, 0x3, 4), (unique, 0x10000261, 4)` | Integer subtraction |
| 69 | `0x7aa2c7` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7aa2cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (unique, 0x10000265, 4)` | Direct function call |
| 71 | `0x7aa2cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7aa2cb` | **CAST** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7aa2d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7aa2d6` | **CBRANCH** | `` | `(ram, 0x7aa2e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7aa2e2` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 76 | `0x7aa2e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7aa2e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7aa2eb` | **CALL** | `` | `(ram, 0x821bb5, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 79 | `0x7aa2eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7aa2eb` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0x881990, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x7aa2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7aa2f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7aa301` | **CALL** | `` | `(ram, 0x771648, 8), (register, 0x0, 4), (unique, 0x17200,...` | Direct function call |
| 84 | `0x7aa301` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x7aa30b` | **CALL** | `` | `(ram, 0x8214bd, 8), (register, 0x0, 4)` | Direct function call |
| 86 | `0x7aa30b` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 87 | `0x7aa30b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x7aa325` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x7aa327` | **CBRANCH** | `` | `(ram, 0x7aa478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7aa32d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x7aa32d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7aa330` | **BRANCH** | `` | `(ram, 0x7aa476, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x7aa338` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7aa341` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 95 | `0x7aa348` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7aa34c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x87300, 4), (stack, 0x4, 4), (stack, 0x4, 4), (...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7aa34f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0xf, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 98 | `0x7aa34f` | **CBRANCH** | `` | `(ram, 0x7aa4df, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7aa355` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7aa355` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x8000, 2)` | Bitwise OR |
| | | | | | |
| 101 | `0x7aa35b` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x10000153, 4), (const, 0x10, 4)` | Left bit shift |
| 102 | `0x7aa35b` | **INT_ZEXT** | `(unique, 0x10000153, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 103 | `0x7aa35e` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0x10000229, 4), (register, 0x4, 4)` | Bitwise OR |
| 104 | `0x7aa35e` | **CAST** | `(unique, 0x10000229, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7aa365` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x1f, 4)` | Direct function call |
| 106 | `0x7aa365` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7aa365` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7aa365` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7aa365` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7aa365` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7aa365` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7aa365` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7aa365` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x7aa36a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 115 | `0x7aa36c` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7aa377` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b25ab, 8), (unique, 0xa300, 4)` | Direct function call |
| 117 | `0x7aa377` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7aa377` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7aa377` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7aa377` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7aa377` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7aa377` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7aa377` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7aa377` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x7aa37c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 126 | `0x7aa37e` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7aa384` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000022d, 4)` | Load value from memory address |
| 128 | `0x7aa384` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 129 | `0x7aa384` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x7aa384` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7aa384` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7aa388` | **CBRANCH** | `` | `(ram, 0x7aa408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7aa38a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7aa38e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7aa395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7aa395` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x7aa395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7aa39c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7aa39d` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7aa39e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7aa39f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7aa3a0` | **CBRANCH** | `` | `(ram, 0x7aa3d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7aa3a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000219, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x7aa3a4` | **LOAD** | `(unique, 0x10000231, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7aa3a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7aa3a4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7aa3a7` | **LOAD** | `(unique, 0x10000235, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 148 | `0x7aa3a7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7aa3a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7aa3a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7aa3a9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 159 | `0x7aa3a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x7aa3ab` | **CBRANCH** | `` | `(ram, 0x7aa3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7aa3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7aa3ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7aa3b0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7aa3b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 165 | `0x7aa3b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7aa3b3` | **CBRANCH** | `` | `(ram, 0x7aa3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7aa3b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7aa3b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7aa3b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7aa3b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 171 | `0x7aa3b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x7aa3bb` | **CBRANCH** | `` | `(ram, 0x7aa3c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x7aa3bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7aa3bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x7aa3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 176 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7aa3c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7aa3c3` | **PTRSUB** | `(unique, 0x100001bb, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x7aa3c3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001bb, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x7aa3c7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 187 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7aa3c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x7aa3cd` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x7aa3d0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x7aa3d0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000239, 4)` | Unsigned integer less-than (<) |
| 198 | `0x7aa3d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7aa3d0` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7aa3d3` | **CBRANCH** | `` | `(ram, 0x7aa3a7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7aa3d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x7aa3d8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x7aa3d8` | **COPY** | `(unique, 0x1000021d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x7aa3da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 212 | `0x7aa3da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7aa3da` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000021d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7aa3da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7aa3da` | **PTRSUB** | `(unique, 0x100001d3, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x7aa3da` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001d3, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x7aa3de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 225 | `0x7aa3e1` | **CBRANCH** | `` | `(ram, 0x7aa3e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7aa3e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 227 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7aa3e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7aa3e3` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x7aa3e3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001e3, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7aa3e7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 238 | `0x7aa3e8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x7aa3e8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7aa3e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x7aa3e9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 249 | `0x7aa3ec` | **CBRANCH** | `` | `(ram, 0x7aa3da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x7aa3ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x7aa3f2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 252 | `0x7aa3f7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x7aa3fd` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 254 | `0x7aa3fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x7aa3fd` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4), (register, 0x8...` | Indirect (virtual/computed) function call |
| 256 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7aa3fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7aa3fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7aa400` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 266 | `0x7aa402` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x7aa408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 268 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7aa408` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x7aa40a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x7aa40e` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x7aa40e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x7aa415` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 280 | `0x7aa415` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x7aa415` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000219, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 282 | `0x7aa415` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7aa415` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7aa415` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7aa415` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7aa415` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7aa415` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7aa415` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7aa415` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7aa415` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x7aa418` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 292 | `0x7aa41a` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7aa423` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 294 | `0x7aa427` | **INT_OR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 295 | `0x7aa42a` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 296 | `0x7aa42d` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 297 | `0x7aa430` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 298 | `0x7aa435` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 299 | `0x7aa438` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 300 | `0x7aa43d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 301 | `0x7aa447` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 302 | `0x7aa447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x7aa447` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4), (const, 0xf0000...` | Indirect (virtual/computed) function call |
| 304 | `0x7aa447` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7aa447` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7aa447` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7aa447` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7aa447` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7aa447` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7aa447` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7aa44a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 312 | `0x7aa44c` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7aa452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x7aa456` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 315 | `0x7aa456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x7aa456` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 317 | `0x7aa456` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7aa456` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7aa456` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7aa456` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7aa456` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7aa456` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7aa456` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x7aa459` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 325 | `0x7aa45b` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x7aa463` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| 327 | `0x7aa463` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7aa463` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7aa463` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7aa463` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7aa463` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7aa463` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x7aa468` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 334 | `0x7aa46a` | **CBRANCH** | `` | `(ram, 0x7aa4e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7aa46f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x7aa471` | **CBRANCH** | `` | `(ram, 0x7aa478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7aa476` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| 338 | `0x7aa476` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 339 | `0x7aa47c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x7aa483` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x7aa488` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x7aa48f` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 343 | `0x7aa494` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7aa49b` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x7aa4a0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x7aa4a7` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 347 | `0x7aa4ac` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x7aa4b3` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 349 | `0x7aa4b8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7aa4bf` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x7aa4c4` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x7aa4cb` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x7aa4d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x7aa4d2` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x7aa4d9` | **CBRANCH** | `` | `(ram, 0x7aa355, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 359 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 360 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 362 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 363 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 365 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 366 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 367 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 368 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x7aa4e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 372 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 373 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 374 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 375 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 376 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 377 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 378 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 379 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 380 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 381 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 382 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 383 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 384 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 385 | `0x7aa4e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 386 | `0x7aa4eb` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x7aa4f2` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 388 | `0x7aa4f7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x7aa4fe` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 390 | `0x7aa503` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x7aa50a` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x7aa50f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x7aa516` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 394 | `0x7aa51e` | **BRANCH** | `` | `(ram, 0x7aa34c, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |