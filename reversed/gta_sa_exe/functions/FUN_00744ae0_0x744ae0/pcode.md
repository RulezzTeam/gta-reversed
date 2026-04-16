# P-code Listing: `FUN_00744ae0`

> **Function:** `FUN_00744ae0` | **Entry:** `0x744ae0` | **Total ops:** 142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00719430` | `0x719430` | — | [method.md](../FUN_00719430_0x719430/method.md) | No |
| `FUN_00719490` | `0x719490` | — | [method.md](../FUN_00719490_0x719490/method.md) | No |
| `FUN_00719380` | `0x719380` | — | [method.md](../FUN_00719380_0x719380/method.md) | No |
| `FUN_00719590` | `0x719590` | — | [method.md](../FUN_00719590_0x719590/method.md) | No |
| `FUN_00719510` | `0x719510` | — | [method.md](../FUN_00719510_0x719510/method.md) | No |
| `FUN_007195b0` | `0x7195b0` | — | [method.md](../FUN_007195b0_0x7195b0/method.md) | No |
| `FUN_007194d0` | `0x7194d0` | — | [method.md](../FUN_007194d0_0x7194d0/method.md) | No |
| `FUN_007194f0` | `0x7194f0` | — | [method.md](../FUN_007194f0_0x7194f0/method.md) | No |
| `FUN_00719610` | `0x719610` | — | [method.md](../FUN_00719610_0x719610/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `FUN_00718600` | `0x718600` | — | [method.md](../FUN_00718600_0x718600/method.md) | No |
| `FUN_0071a700` | `0x71a700` | — | [method.md](../FUN_0071a700_0x71a700/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x744b00` | **CALL** | `(unique, 0x100002ab, 4)` | `(ram, 0x7170c0, 8), (const, 0xc8, 4), (const, 0xc8, 4), (...` | Direct function call |
| 1 | `0x744b00` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x744b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x744b08` | **CALL** | `` | `(ram, 0x719430, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 4 | `0x744b0f` | **CALL** | `` | `(ram, 0x719490, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 5 | `0x744b1e` | **CALL** | `` | `(ram, 0x719380, 8), (const, 0x3f000000, 4), (const, 0x3f4...` | Direct function call |
| | | | | | |
| 6 | `0x744b25` | **CALL** | `` | `(ram, 0x719590, 8), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 7 | `0x744b3c` | **CALL** | `(unique, 0x100002af, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 8 | `0x744b3c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x744b41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x744b44` | **CALL** | `` | `(ram, 0x719510, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 11 | `0x744b4b` | **CALL** | `` | `(ram, 0x7195b0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 12 | `0x744b55` | **CALL** | `` | `(ram, 0x7194d0, 8), (const, 0x44200000, 4)` | Direct function call |
| | | | | | |
| 13 | `0x744b5c` | **CALL** | `` | `(ram, 0x7194f0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x744b63` | **CALL** | `` | `(ram, 0x719610, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 15 | `0x744b6b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x744b6d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x744b72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x744b72` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x744b72` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x744b72` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xc8ce68, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x744b72` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000223, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x744b79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x744b7b` | **CBRANCH** | `` | `(ram, 0x744bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x744b7e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x744b88` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 26 | `0x744b88` | **COPY** | `(unique, 0x10000203, 4)` | `(const, 0x872ecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x744b8d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x744b95` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x744b9a` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| | | | | | |
| 30 | `0x744ba2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002b3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x744ba2` | **CAST** | `(unique, 0x100002b3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x744ba4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x744baf` | **INT2FLOAT** | `(unique, 0x1000011f, 4)` | `(unique, 0x100002b7, 4)` | P-code operation |
| 34 | `0x744baf` | **CAST** | `(unique, 0x100002b7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x744bb4` | **CBRANCH** | `` | `(ram, 0x744bbc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x744bb6` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x1000011f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x744bbc` | **MULTIEQUAL** | `(unique, 0x1000011b, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000117, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x744bc5` | **CALL** | `` | `(ram, 0x71a700, 8), (const, 0x41f00000, 4), (unique, 0x10...` | Direct function call |
| | | | | | |
| 39 | `0x744bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x744bca` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0xc8ce68, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x744bca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000227, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x744bd4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 43 | `0x744bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 44 | `0x744bd5` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0xc8ce68, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x744bd5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x744bdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x744bdc` | **PTRSUB** | `(unique, 0x1000022f, 4)` | `(const, 0x0, 4), (const, 0xc8cea8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x744bdc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x744be3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x744be5` | **CBRANCH** | `` | `(ram, 0x744c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x744be7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 52 | `0x744beb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x744bf5` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 54 | `0x744bf5` | **COPY** | `(unique, 0x10000207, 4)` | `(const, 0x872ecc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x744bfa` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x744c02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x744c07` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| | | | | | |
| 58 | `0x744c0f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002bb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 59 | `0x744c0f` | **CAST** | `(unique, 0x100002bb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x744c11` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x744c1c` | **INT2FLOAT** | `(unique, 0x1000015f, 4)` | `(unique, 0x100002bf, 4)` | P-code operation |
| 62 | `0x744c1c` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x744c21` | **CBRANCH** | `` | `(ram, 0x744c29, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x744c23` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x1000015f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x744c29` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x1000015f, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x744c32` | **CALL** | `` | `(ram, 0x71a700, 8), (const, 0x43200000, 4), (unique, 0x10...` | Direct function call |
| | | | | | |
| 67 | `0x744c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x744c37` | **PTRSUB** | `(unique, 0x10000233, 4)` | `(const, 0x0, 4), (const, 0xc8cea8, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x744c37` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000233, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x744c41` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 71 | `0x744c42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x744c42` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(const, 0x0, 4), (const, 0xc8cea8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x744c42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000237, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x744c49` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 75 | `0x744c4c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 76 | `0x744c4d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x14c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 77 | `0x744c53` | **CBRANCH** | `` | `(ram, 0x744b72, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x744c59` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x744c5b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x744c60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 81 | `0x744c60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x744c60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x744c60` | **PTRSUB** | `(unique, 0x1000020b, 4)` | `(const, 0x0, 4), (const, 0xc8cde8, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x744c60` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x744c67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x744c69` | **CBRANCH** | `` | `(ram, 0x744cca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x744c6c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x744c76` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 89 | `0x744c76` | **COPY** | `(unique, 0x100001fb, 4)` | `(const, 0x872ec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x744c7b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x744c83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x744c88` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| | | | | | |
| 93 | `0x744c90` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002c3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 94 | `0x744c90` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x744c92` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x744c9d` | **INT2FLOAT** | `(unique, 0x1000019f, 4)` | `(unique, 0x100002c7, 4)` | P-code operation |
| 97 | `0x744c9d` | **CAST** | `(unique, 0x100002c7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x744ca2` | **CBRANCH** | `` | `(ram, 0x744caa, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x744ca4` | **FLOAT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x1000019f, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x744caa` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000019f, 4), (unique, 0x10000197, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x744cb3` | **CALL** | `` | `(ram, 0x71a700, 8), (const, 0x43af0000, 4), (unique, 0x10...` | Direct function call |
| | | | | | |
| 102 | `0x744cb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 103 | `0x744cb8` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0xc8cde8, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x744cb8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x744cc2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 106 | `0x744cc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 107 | `0x744cc3` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0xc8cde8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x744cc3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000213, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x744cca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 110 | `0x744cca` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0xc8ce28, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x744cca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000217, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x744cd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x744cd3` | **CBRANCH** | `` | `(ram, 0x744d37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x744cd5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 115 | `0x744cd9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x744ce3` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 117 | `0x744ce3` | **COPY** | `(unique, 0x100001ff, 4)` | `(const, 0x872ec0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x744ce8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x744cf0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x744cf5` | **CALL** | `` | `(ram, 0x718600, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| | | | | | |
| 121 | `0x744cfd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002cb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 122 | `0x744cfd` | **CAST** | `(unique, 0x100002cb, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x744cff` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x744d0a` | **INT2FLOAT** | `(unique, 0x100001df, 4)` | `(unique, 0x100002cf, 4)` | P-code operation |
| 125 | `0x744d0a` | **CAST** | `(unique, 0x100002cf, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x744d0f` | **CBRANCH** | `` | `(ram, 0x744d17, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x744d11` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001df, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x744d17` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x744d20` | **CALL** | `` | `(ram, 0x71a700, 8), (const, 0x43e10000, 4), (unique, 0x10...` | Direct function call |
| | | | | | |
| 130 | `0x744d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 131 | `0x744d25` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0xc8ce28, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x744d25` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x744d2f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 134 | `0x744d30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 135 | `0x744d30` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0xc8ce28, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x744d30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x744d37` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 138 | `0x744d3a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x744d3b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x14c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 140 | `0x744d41` | **CBRANCH** | `` | `(ram, 0x744c60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x744d4f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |