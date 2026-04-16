# P-code Listing: `FUN_005900b0`

> **Function:** `FUN_005900b0` | **Entry:** `0x5900b0` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |
| `FUN_007320b0` | `0x7320b0` | — | [method.md](../FUN_007320b0_0x7320b0/method.md) | No |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `?` | `0x8580c8` | — | — | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00727270` | `0x727270` | — | [method.md](../FUN_00727270_0x727270/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| undefined1[16] | undefined1[16 | — |
| typedef LARGE_INTEGER _LARGE_INTEGER | typedef LARGE_INTEGER _LARGE_INTEGER | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5900bb` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000144, 4)` | Direct function call |
| 1 | `0x5900bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5900bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5900bb` | **COPY** | `(unique, 0x10000144, 4)` | `(const, 0x866cfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5900c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x1000012c, 4)` | Direct function call |
| 5 | `0x5900c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5900c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5900c5` | **COPY** | `(unique, 0x1000012c, 4)` | `(const, 0x866cc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5900d2` | **CALL** | `` | `(ram, 0x7320b0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 9 | `0x5900d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5900d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5900d2` | **COPY** | `(unique, 0x10000140, 4)` | `(const, 0x866cf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5900d8` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x5900d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5900d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5900dd` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 16 | `0x5900dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5900dd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5900e3` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 19 | `0x5900e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5900e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x5900eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5900f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 23 | `0x5900f0` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x5900f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5900f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5900f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5900f0` | **PTRSUB** | `(unique, 0x10000150, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5900f0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000150, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5900f4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 30 | `0x5900f8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 31 | `0x5900f8` | **CBRANCH** | `` | `(ram, 0x5900f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5900fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x5900ff` | **CALL** | `` | `(ram, 0x8580c8, 8), (unique, 0x7600, 4)` | Direct function call |
| 34 | `0x5900ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5900ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x59010a` | **CALL** | `` | `(ram, 0x821b11, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 37 | `0x59010a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x590112` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x59011a` | **COPY** | `(register, 0xc, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x590120` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x590120` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x590120` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x590120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x590122` | **CBRANCH** | `` | `(ram, 0x590128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x590124` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x590126` | **BRANCH** | `` | `(ram, 0x590150, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x590128` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 48 | `0x590128` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x59014b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x59014b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x590150` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x590150` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x590152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 54 | `0x590152` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x590152` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x590156` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x590156` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000174, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x59015a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 59 | `0x59015a` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x59015a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000184, 4), (register, 0x14, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x59015e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 62 | `0x59015e` | **CBRANCH** | `` | `(ram, 0x59016a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x590162` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x590162` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x590162` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000190, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x590166` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| 67 | `0x590166` | **COPY** | `(unique, 0x100001c0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 68 | `0x590166` | **COPY** | `(unique, 0x100001c8, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x590168` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x590168` | **CBRANCH** | `` | `(ram, 0x59016a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x590168` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 72 | `0x590168` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x590168` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x590168` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 75 | `0x590168` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x12e00, 1)` | Store value to memory address |
| 76 | `0x590168` | **BRANCH** | `` | `(ram, 0x590168, 1)` | Unconditional jump to target address |
| 77 | `0x590168` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x590168` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100001c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x590168` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x590168` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x590168` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x590168` | **COPY** | `(unique, 0x100001c4, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 83 | `0x590168` | **COPY** | `(unique, 0x100001cc, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x59016a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x59016a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x59016b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x59016f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 88 | `0x59016f` | **CBRANCH** | `` | `(ram, 0x590120, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x590179` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffcc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x59017d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x590180` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x590180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x590184` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x590186` | **CBRANCH** | `` | `(ram, 0x5901b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x590188` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x59018b` | **CBRANCH** | `` | `(ram, 0x5901a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x59018d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x590197` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 99 | `0x590197` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x590197` | **COPY** | `(unique, 0x1000013c, 4)` | `(const, 0x866ce8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x59019f` | **BRANCH** | `` | `(ram, 0x5901e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x5901a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x5901ab` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 104 | `0x5901ab` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5901ab` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0x866ce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5901b3` | **BRANCH** | `` | `(ram, 0x5901e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x5901b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x5901b7` | **CBRANCH** | `` | `(ram, 0x5901cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x5901b9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x5901c3` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 111 | `0x5901c3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5901c3` | **COPY** | `(unique, 0x10000134, 4)` | `(const, 0x866cd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5901cb` | **BRANCH** | `` | `(ram, 0x5901e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x5901cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 115 | `0x5901cd` | **PTRSUB** | `(unique, 0x100001b0, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x5901cd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x5901d3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5901dd` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 119 | `0x5901dd` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5901dd` | **COPY** | `(unique, 0x10000130, 4)` | `(const, 0x866ccc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5901e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5901e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5901f1` | **CALL** | `` | `(ram, 0x727270, 8), (unique, 0x7600, 4)` | Direct function call |
| 124 | `0x5901f1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x5901f6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 126 | `0x5901fa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 127 | `0x5901fa` | **CBRANCH** | `` | `(ram, 0x590180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5901fc` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 129 | `0x5901fc` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x590206` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000128, 4)` | Direct function call |
| 131 | `0x590206` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x590206` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x590214` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |