# P-code Listing: `FUN_0067f6a0`

> **Function:** `FUN_0067f6a0` | **Entry:** `0x67f6a0` | **Total ops:** 418

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_007f2450` | `0x7f2450` | — | [method.md](../FUN_007f2450_0x7f2450/method.md) | No |
| `FUN_007f1fd0` | `0x7f1fd0` | — | [method.md](../FUN_007f1fd0_0x7f1fd0/method.md) | No |
| `FUN_004c5400` | `0x4c5400` | — | [method.md](../FUN_004c5400_0x4c5400/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00749b20` | `0x749b20` | — | [method.md](../FUN_00749b20_0x749b20/method.md) | No |
| `FUN_0067b7f0` | `0x67b7f0` | — | [method.md](../FUN_0067b7f0_0x67b7f0/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f6a6` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x67f6a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x67f6a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x67f6ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x67f6ae` | **CBRANCH** | `` | `(ram, 0x67fa11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x67f6b4` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 6 | `0x67f6b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x67f6b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x67f6b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x67f6b9` | **CBRANCH** | `` | `(ram, 0x67fa11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x67f6c3` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 11 | `0x67f6c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x67f6c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x67f6c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| 14 | `0x67f6c9` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x67f6c9` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x67f6c9` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x67f6c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x67f6cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| 19 | `0x67f6cf` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x67f6cf` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x67f6cf` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67f6cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x67f6d4` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 24 | `0x67f6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x67f6d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x67f6d7` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x67f6d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x67f6d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x67f6dc` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x0, 4), (const, 0xc0, 4)` | Integer addition |
| 30 | `0x67f6dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x67f6e5` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x67f6e5` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x67f6ef` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x67f6f6` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x67f6f6` | **COPY** | `(unique, 0x1000029c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x67f6f7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x67f6f7` | **CBRANCH** | `` | `(ram, 0x67f6f9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x67f6f7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x67f6f7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 40 | `0x67f6f7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 41 | `0x67f6f7` | **BRANCH** | `` | `(ram, 0x67f6f7, 1)` | Unconditional jump to target address |
| 42 | `0x67f6f7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x67f6f7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000298, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x67f6f7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000029c, 4), (unique, 0x100002a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x67f6f7` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x67f6f7` | **MULTIEQUAL** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (ram, 0x8d2f80, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x67f6f7` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x67f6f7` | **MULTIEQUAL** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (ram, 0x8d2f84, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x67f6f7` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x67f6f7` | **MULTIEQUAL** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (ram, 0x8d2f88, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x67f6f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x67f6f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x67f6f7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x67f6f7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x67f6f7` | **COPY** | `(unique, 0x10000298, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 56 | `0x67f6f7` | **COPY** | `(unique, 0x100002a0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x67f6f9` | **CALL** | `` | `(ram, 0x7f2450, 8), (register, 0xc, 4), (unique, 0x100002...` | Direct function call |
| 58 | `0x67f6f9` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x67f6f9` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x67f6f9` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x67f6f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x67f6f9` | **PTRSUB** | `(unique, 0x10000281, 4)` | `(const, 0x0, 4), (const, 0x8d2f68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x67f70b` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (register, 0xc, 4), (unique, 0x100002...` | Direct function call |
| 64 | `0x67f70b` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x67f70b` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x67f70b` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x67f70b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x67f70b` | **PTRSUB** | `(unique, 0x10000285, 4)` | `(const, 0x0, 4), (const, 0x8d2f74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x67f714` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 70 | `0x67f714` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x67f714` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x67f71d` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 73 | `0x67f71d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x67f71d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x67f720` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x67f72c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000020e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 77 | `0x67f72f` | **CBRANCH** | `` | `(ram, 0x67f739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x67f731` | **FLOAT_SUB** | `(unique, 0x10000202, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x67f737` | **BRANCH** | `` | `(ram, 0x67f753, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x67f739` | **INT_ADD** | `(unique, 0x100002f4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 81 | `0x67f739` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x67f739` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x67f73c` | **FLOAT_SUB** | `(unique, 0x1000024a, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x67f744` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000024a, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x67f74b` | **CBRANCH** | `` | `(ram, 0x67f753, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x67f74d` | **FLOAT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0xa900, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x67f753` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 88 | `0x67f753` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x67f753` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(unique, 0x10000202, 4), (unique, 0xa900, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x67f753` | **FLOAT_SUB** | `(unique, 0x1000021a, 4)` | `(unique, 0x1000020a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 91 | `0x67f753` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x67f75e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021a, 4), (ram, 0x8d2f88, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 93 | `0x67f761` | **CBRANCH** | `` | `(ram, 0x67f76d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x67f761` | **COPY** | `(unique, 0x100002ac, 4)` | `(ram, 0x8d2f88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x67f773` | **FLOAT_NEG** | `(unique, 0x1000025f, 4)` | `(ram, 0x8d2f88, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 96 | `0x67f779` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021a, 4), (unique, 0x1000025f, 4)` | Floating-point less-than |
| | | | | | |
| 97 | `0x67f782` | **CBRANCH** | `` | `(ram, 0x67f78a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x67f782` | **COPY** | `(unique, 0x100002a4, 4)` | `(unique, 0x1000021a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x67f786` | **COPY** | `(unique, 0x100002a8, 4)` | `(unique, 0x1000025f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x67f78a` | **MULTIEQUAL** | `(unique, 0x1000021e, 4)` | `(unique, 0x100002a4, 4), (unique, 0x100002a8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x67f78a` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x1000021e, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x67f790` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 103 | `0x67f790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x67f790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x67f799` | **FLOAT_MULT** | `(unique, 0x1000022a, 4)` | `(unique, 0x10000226, 4), (ram, 0x8d2f84, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x67f7a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 107 | `0x67f7a3` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x67f7a3` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x67f7a3` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x67f7a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x67f7a3` | **COPY** | `(unique, 0x1000026d, 4)` | `(const, 0x8705f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x67f7ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x67f7ad` | **CBRANCH** | `` | `(ram, 0x67f843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x67f7b3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 115 | `0x67f7b6` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 116 | `0x67f7b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x67f7bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x67f7bd` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 119 | `0x67f7bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x67f7bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x67f7c0` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 122 | `0x67f7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x67f7c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x67f7c7` | **INT_ADD** | `(unique, 0x1000030c, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 125 | `0x67f7c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x67f7c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x67f7ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x67f7d0` | **CBRANCH** | `` | `(ram, 0x67f921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x67f7dc` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 130 | `0x67f7e2` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 131 | `0x67f7e4` | **CBRANCH** | `` | `(ram, 0x67f7ec, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x67f7e6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 133 | `0x67f7e6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 134 | `0x67f7ec` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d2f80, 4)` | P-code operation |
| 135 | `0x67f7ec` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 136 | `0x67f7ec` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x67f7f4` | **CALLOTHER** | `(unique, 0x10000318, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 138 | `0x67f7f4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000318, 10)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x67f7f6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| 140 | `0x67f7f6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x67f7fc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 142 | `0x67f800` | **CALLOTHER** | `(unique, 0x10000322, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 143 | `0x67f800` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000322, 10)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x67f802` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| 145 | `0x67f802` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x67f808` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 147 | `0x67f808` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x67f808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x67f80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x67f80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x67f819` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 152 | `0x67f819` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x67f819` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x67f819` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x67f819` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x67f819` | **PTRSUB** | `(unique, 0x10000271, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x67f82b` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 158 | `0x67f82b` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x67f82b` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x67f82b` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x67f82b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x67f82b` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(const, 0x0, 4), (const, 0x8d2338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x67f838` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 164 | `0x67f838` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x67f838` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x67f838` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x67f838` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x67f83a` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 169 | `0x67f83a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 170 | `0x67f83a` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67f83a` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67f83a` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x67f83a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x67f83a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x67f840` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 176 | `0x67f840` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 177 | `0x67f840` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x67f840` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x67f840` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x67f840` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x67f840` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x67f843` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 183 | `0x67f843` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x67f843` | **MULTIEQUAL** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (ram, 0x8d2f80, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x67f843` | **MULTIEQUAL** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (ram, 0x8d2f84, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x67f843` | **MULTIEQUAL** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (ram, 0x8d2f88, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x67f843` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x67f843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x67f84c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 190 | `0x67f84c` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x67f84c` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x67f84c` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x67f84c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x67f84c` | **COPY** | `(unique, 0x10000269, 4)` | `(const, 0x8705e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x67f854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x67f856` | **CBRANCH** | `` | `(ram, 0x67f8ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x67f85c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 198 | `0x67f85f` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 199 | `0x67f85f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x67f864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x67f866` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 202 | `0x67f866` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x67f866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x67f869` | **INT_ADD** | `(unique, 0x10000340, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 205 | `0x67f869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x67f869` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x67f870` | **INT_ADD** | `(unique, 0x10000344, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 208 | `0x67f870` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x67f870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x67f873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x67f879` | **CBRANCH** | `` | `(ram, 0x67f999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x67f885` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 213 | `0x67f88b` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 214 | `0x67f88d` | **CBRANCH** | `` | `(ram, 0x67f895, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x67f88f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 216 | `0x67f88f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 217 | `0x67f895` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d2f80, 4)` | P-code operation |
| 218 | `0x67f895` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| 219 | `0x67f895` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x67f89d` | **CALLOTHER** | `(unique, 0x10000350, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 221 | `0x67f89d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000350, 10)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x67f89f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xc2340000, 4)` | P-code operation |
| 223 | `0x67f89f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x67f8a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 225 | `0x67f8a9` | **CALLOTHER** | `(unique, 0x1000035a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 226 | `0x67f8a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000035a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x67f8ab` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| 228 | `0x67f8ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x67f8b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 230 | `0x67f8b1` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x67f8b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x67f8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x67f8b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x67f8c2` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 235 | `0x67f8c2` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x67f8c2` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x67f8c2` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x67f8c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x67f8c2` | **PTRSUB** | `(unique, 0x10000275, 4)` | `(const, 0x0, 4), (const, 0x8d232c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 240 | `0x67f8d4` | **CALL** | `` | `(ram, 0x7f1fd0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 241 | `0x67f8d4` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x67f8d4` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x67f8d4` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x67f8d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x67f8d4` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(const, 0x0, 4), (const, 0x8d2338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x67f8e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 247 | `0x67f8e1` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x67f8e1` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x67f8e1` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x67f8e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x67f8e3` | **INT_ADD** | `(unique, 0x10000364, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 252 | `0x67f8e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 253 | `0x67f8e3` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x67f8e3` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x67f8e3` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x67f8e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x67f8e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000364, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x67f8e9` | **INT_ADD** | `(unique, 0x10000368, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 259 | `0x67f8e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 260 | `0x67f8e9` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x67f8e9` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x67f8e9` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x67f8e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x67f8e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000368, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x67f8ec` | **MULTIEQUAL** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (ram, 0x8d2f80, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x67f8ec` | **MULTIEQUAL** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (ram, 0x8d2f84, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x67f8ec` | **MULTIEQUAL** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (ram, 0x8d2f88, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x67f8ec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x67f8f1` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 270 | `0x67f8f1` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x67f8f1` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x67f8f1` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x67f8f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x67f8f6` | **INT_ADD** | `(unique, 0x1000036c, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 275 | `0x67f8f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x67f8f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x67f8fa` | **CALL** | `` | `(ram, 0x749b20, 8), (unique, 0x17200, 4)` | Direct function call |
| 278 | `0x67f8fa` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67f8fa` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67f8fa` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x67f8fa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x67f909` | **CALL** | `` | `(ram, 0x67b7f0, 8), (stack, 0x4, 4)` | Direct function call |
| 283 | `0x67f909` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x67f909` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x67f909` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x67f909` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 287 | `0x67f90e` | **INT_ADD** | `(unique, 0x10000370, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 288 | `0x67f90e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x67f90e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000370, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x67f917` | **INT_ADD** | `(unique, 0x10000374, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 291 | `0x67f917` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 292 | `0x67f917` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x67f917` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x67f917` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x67f917` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x67f917` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000374, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x67f91e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 298 | `0x67f91e` | **COPY** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4)` | Direct copy/assignment of a value |
| 299 | `0x67f91e` | **COPY** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4)` | Direct copy/assignment of a value |
| 300 | `0x67f91e` | **COPY** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4)` | Direct copy/assignment of a value |
| 301 | `0x67f91e` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x67f921` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 303 | `0x67f921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x67f921` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x67f924` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x67f92a` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x1000012f, 4), (unique, 0x1000022a, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x67f938` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000133, 4), (const, 0x42b40000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 308 | `0x67f941` | **CBRANCH** | `` | `(ram, 0x67f978, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x67f943` | **COPY** | `(unique, 0x10000147, 4)` | `(const, 0x42b40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x67f94d` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 311 | `0x67f94d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x67f94d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 313 | `0x67f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000147, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x67f94d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x67f950` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| 316 | `0x67f950` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x67f956` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 318 | `0x67f960` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 319 | `0x67f963` | **CBRANCH** | `` | `(ram, 0x67f808, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x67f96b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x67f973` | **BRANCH** | `` | `(ram, 0x67f80c, 1)` | Unconditional jump to target address |
| | | | | | |
| 322 | `0x67f988` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000133, 4), (const, 0xc2b40000, 4)` | Floating-point less-than |
| | | | | | |
| 323 | `0x67f98b` | **CBRANCH** | `` | `(ram, 0x67f949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x67f98f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc2b40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x67f997` | **BRANCH** | `` | `(ram, 0x67f94d, 1)` | Unconditional jump to target address |
| | | | | | |
| 326 | `0x67f999` | **INT_ADD** | `(unique, 0x10000348, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 327 | `0x67f999` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x67f999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000348, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x67f99c` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0xa900, 4), (const, 0x42652ee0, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x67f9a2` | **FLOAT_SUB** | `(unique, 0x10000173, 4)` | `(unique, 0x1000016f, 4), (unique, 0x1000022a, 4)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x67f9b0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000173, 4), (const, 0x42b40000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 332 | `0x67f9b9` | **CBRANCH** | `` | `(ram, 0x67f9f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x67f9bb` | **COPY** | `(unique, 0x10000187, 4)` | `(const, 0x42b40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x67f9c5` | **INT_ADD** | `(unique, 0x1000034c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 335 | `0x67f9c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x67f9c5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 337 | `0x67f9c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000187, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x67f9c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x67f9c8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42340000, 4)` | P-code operation |
| 340 | `0x67f9c8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x67f9ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 342 | `0x67f9d4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 343 | `0x67f9db` | **CBRANCH** | `` | `(ram, 0x67f8b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x67f9e3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x67f9eb` | **BRANCH** | `` | `(ram, 0x67f8b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x67fa00` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000173, 4), (const, 0xc2b40000, 4)` | Floating-point less-than |
| | | | | | |
| 347 | `0x67fa03` | **CBRANCH** | `` | `(ram, 0x67f9c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x67fa07` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc2b40000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x67fa0f` | **BRANCH** | `` | `(ram, 0x67f9c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 350 | `0x67fa11` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 351 | `0x67fa11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x67fa11` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x67fa14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 354 | `0x67fa16` | **CBRANCH** | `` | `(ram, 0x67fa20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x67fa18` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 356 | `0x67fa18` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x67fa18` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x67fa18` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x67fa18` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x67fa1d` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 361 | `0x67fa1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x67fa1d` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x67fa1d` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x67fa1d` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x67fa1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x67fa1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x67fa20` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 368 | `0x67fa20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x67fa20` | **MULTIEQUAL** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (ram, 0x8d2f80, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x67fa20` | **MULTIEQUAL** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (ram, 0x8d2f84, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x67fa20` | **MULTIEQUAL** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (ram, 0x8d2f88, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x67fa20` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x67fa20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x67fa23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x67fa25` | **CBRANCH** | `` | `(ram, 0x67fa44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x67fa27` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 377 | `0x67fa27` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x67fa27` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x67fa27` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x67fa27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 381 | `0x67fa30` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 382 | `0x67fa30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 383 | `0x67fa30` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x67fa30` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x67fa30` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x67fa30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x67fa30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x67fa33` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 389 | `0x67fa33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x67fa33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x67fa3a` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 392 | `0x67fa3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 393 | `0x67fa3a` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x67fa3a` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x67fa3a` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x67fa3a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x67fa3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x67fa41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 399 | `0x67fa41` | **COPY** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4)` | Direct copy/assignment of a value |
| 400 | `0x67fa41` | **COPY** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4)` | Direct copy/assignment of a value |
| 401 | `0x67fa41` | **COPY** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4)` | Direct copy/assignment of a value |
| 402 | `0x67fa41` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x67fa48` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 404 | `0x67fa48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 405 | `0x67fa48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x67fa4f` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 407 | `0x67fa4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 408 | `0x67fa4f` | **INDIRECT** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x67fa4f` | **INDIRECT** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x67fa4f` | **INDIRECT** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x67fa4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x609, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x67fa4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x67fa56` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 414 | `0x67fa56` | **COPY** | `(ram, 0x8d2f80, 4)` | `(ram, 0x8d2f80, 4)` | Direct copy/assignment of a value |
| 415 | `0x67fa56` | **COPY** | `(ram, 0x8d2f84, 4)` | `(ram, 0x8d2f84, 4)` | Direct copy/assignment of a value |
| 416 | `0x67fa56` | **COPY** | `(ram, 0x8d2f88, 4)` | `(ram, 0x8d2f88, 4)` | Direct copy/assignment of a value |
| 417 | `0x67fa56` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |