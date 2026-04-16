# P-code Listing: `FUN_007cf240`

> **Function:** `FUN_007cf240` | **Entry:** `0x7cf240` | **Total ops:** 266

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_00809160` | `0x809160` | — | [method.md](../FUN_00809160_0x809160/method.md) | No |
| `FUN_00809240` | `0x809240` | — | [method.md](../FUN_00809240_0x809240/method.md) | No |
| `FUN_00809440` | `0x809440` | — | [method.md](../FUN_00809440_0x809440/method.md) | No |
| `FUN_00809530` | `0x809530` | — | [method.md](../FUN_00809530_0x809530/method.md) | No |
| `FUN_00809540` | `0x809540` | — | [method.md](../FUN_00809540_0x809540/method.md) | No |
| `FUN_008094b0` | `0x8094b0` | — | [method.md](../FUN_008094b0_0x8094b0/method.md) | No |
| `FUN_00809510` | `0x809510` | — | [method.md](../FUN_00809510_0x809510/method.md) | No |
| `FUN_00809400` | `0x809400` | — | [method.md](../FUN_00809400_0x809400/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf240` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7cf240` | **COPY** | `(unique, 0x10000216, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7cf247` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7cf258` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x8, 4), (const, 0x1, 4), (un...` | Direct function call |
| 4 | `0x7cf258` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7cf258` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7cf258` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7cf258` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7cf260` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7cf262` | **CBRANCH** | `` | `(ram, 0x7cf26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7cf26b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x7cf26b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7cf26b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7cf274` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x7cf274` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7cf274` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 16 | `0x7cf274` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7cf277` | **CBRANCH** | `` | `(ram, 0x7cf288, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7cf27a` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 19 | `0x7cf27a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7cf27a` | **CALLIND** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (unique, 0x10000216, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x7cf27a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7cf27a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7cf27a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| 24 | `0x7cf27a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7cf287` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x7cf287` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7cf28c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7cf293` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (unique, 0x10000216, 4), (unique, 0x7...` | Direct function call |
| 29 | `0x7cf293` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7cf293` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7cf29b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7cf29d` | **CBRANCH** | `` | `(ram, 0x7cf2a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7cf2a6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x7cf2a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7cf2a6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7cf2a7` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x7cf2a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7cf2a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7cf2af` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30000, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0x7cf2b8` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 41 | `0x7cf2b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7cf2b8` | **CALLIND** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (register, 0x8, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x7cf2b8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7cf2b8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7cf2b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| 46 | `0x7cf2b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7cf2c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7cf2c5` | **CBRANCH** | `` | `(ram, 0x7cf2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7cf2ce` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7cf2d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (const, 0x8, 4)` | Direct function call |
| 51 | `0x7cf2d6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7cf2d6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7cf2d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x7cf2db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7cf2e4` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 56 | `0x7cf2e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7cf2e4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7cf2e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7cf2e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x7cf2ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7cf2f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x7cf2f5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7cf2f6` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x7cf2f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7cf2f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7cf2f9` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30000, 4)` | Bitwise OR |
| | | | | | |
| 67 | `0x7cf302` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x809160, 8), (const, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| 68 | `0x7cf302` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7cf302` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7cf30a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 71 | `0x7cf30a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7cf30a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7cf30d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x7cf30f` | **CBRANCH** | `` | `(ram, 0x7cf3b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7cf315` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 76 | `0x7cf315` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x7cf317` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 78 | `0x7cf317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7cf317` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7cf31a` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 81 | `0x7cf31a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7cf31a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7cf31d` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30000, 4)` | Bitwise OR |
| | | | | | |
| 84 | `0x7cf324` | **CALL** | `(unique, 0x1000023e, 4)` | `(ram, 0x809240, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 85 | `0x7cf324` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7cf324` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7cf324` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7cf32c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x7cf32e` | **CBRANCH** | `` | `(ram, 0x7cf3a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7cf330` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 91 | `0x7cf330` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7cf336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7cf338` | **CBRANCH** | `` | `(ram, 0x7cf479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7cf33e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7cf33e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x7cf342` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x7cf342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7cf342` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7cf345` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 100 | `0x7cf346` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x7cf34e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x7cf356` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (unique, 0x10000216, 4), (unique, 0x1...` | Direct function call |
| 103 | `0x7cf356` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7cf356` | **INDIRECT** | `(stack, 0x8, 4)` | `(register, 0x4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x7cf35e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x7cf360` | **CBRANCH** | `` | `(ram, 0x7cf3ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7cf363` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 108 | `0x7cf363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7cf363` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000216, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x7cf363` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7cf363` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7cf363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7cf36b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7cf36d` | **CBRANCH** | `` | `(ram, 0x7cf3ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7cf36f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x7cf371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7cf371` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7cf374` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x7cf374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7cf374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7cf377` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x30000, 4)` | Bitwise OR |
| | | | | | |
| 122 | `0x7cf37f` | **CALL** | `(unique, 0x1000028a, 4)` | `(ram, 0x809240, 8), (unique, 0x17200, 4), (register, 0x8, 4)` | Direct function call |
| 123 | `0x7cf37f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7cf37f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7cf37f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7cf384` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 127 | `0x7cf384` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x7cf386` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x7cf389` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 130 | `0x7cf389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7cf389` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x7cf389` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7cf389` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7cf389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7cf38d` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 136 | `0x7cf38d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7cf38d` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x7cf38d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7cf38d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7cf38d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7cf397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x7cf399` | **CBRANCH** | `` | `(ram, 0x7cf33e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7cf39b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7cf3a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x7cf3a4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7cf3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x7cf3a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x7cf3a9` | **CALL** | `` | `(ram, 0x809440, 8), (unique, 0x17200, 4)` | Direct function call |
| 149 | `0x7cf3a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7cf3a9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x7cf3b1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7cf3b1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x7cf3b7` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 154 | `0x7cf3b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x7cf3b7` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 156 | `0x7cf3b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7cf3b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7cf3b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7cf3c0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x7cf3c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x7cf3c9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x7cf3ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 163 | `0x7cf3ca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7cf3ca` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x7cf3cc` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x7cf3cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7cf3cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 168 | `0x7cf3cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7cf3cf` | **CBRANCH** | `` | `(ram, 0x7cf3d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7cf3d1` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x7cf3d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x7cf3d1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7cf3d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7cf3d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 175 | `0x7cf3d8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x7cf3da` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 177 | `0x7cf3da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x7cf3da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7cf3de` | **CALL** | `(unique, 0x10000256, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 180 | `0x7cf3de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7cf3de` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7cf3de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7cf3e5` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 184 | `0x7cf3e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x7cf3e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7cf3e9` | **CALL** | `(unique, 0x1000025e, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 187 | `0x7cf3e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7cf3e9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7cf3e9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7cf3f1` | **INT_EQUAL** | `(unique, 0x10000210, 1)` | `(unique, 0x10000211, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x7cf3f3` | **CBRANCH** | `` | `(ram, 0x7cf428, 1), (unique, 0x10000210, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7cf3f3` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x7cf3f5` | **LOAD** | `(unique, 0x10000262, 4)` | `(const, 0x1a1, 4), (unique, 0x10000211, 4)` | Load value from memory address |
| 194 | `0x7cf3f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 195 | `0x7cf3f5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x7cf3f7` | **CBRANCH** | `` | `(ram, 0x7cf402, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x7cf3f9` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000211, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x7cf402` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 199 | `0x7cf402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7cf402` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7cf406` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8094b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 202 | `0x7cf406` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7cf406` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x7cf40b` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 205 | `0x7cf40b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x7cf40b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7cf40e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 208 | `0x7cf411` | **CALL** | `(unique, 0x1000026e, 4)` | `(ram, 0x809510, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 209 | `0x7cf411` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7cf411` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7cf411` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7cf416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x7cf41a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000211, 4), (unique, 0x17...` | Store value to memory address |
| 214 | `0x7cf41a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7cf41c` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 216 | `0x7cf41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x7cf41c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x7cf420` | **CALL** | `` | `(ram, 0x809400, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 219 | `0x7cf420` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7cf420` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x7cf428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x7cf428` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7cf428` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7cf428` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x7cf42c` | **CALL** | `(unique, 0x10000276, 4)` | `(ram, 0x809540, 8), (unique, 0x17200, 4)` | Direct function call |
| 226 | `0x7cf42c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7cf42c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7cf42c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7cf433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x7cf433` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x7cf437` | **CALL** | `(unique, 0x1000027a, 4)` | `(ram, 0x809530, 8), (unique, 0x17200, 4)` | Direct function call |
| 232 | `0x7cf437` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7cf437` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7cf437` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x7cf441` | **INT_NOTEQUAL** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001c0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x7cf443` | **CBRANCH** | `` | `(ram, 0x7cf457, 1), (unique, 0x100001bf, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7cf443` | **MULTIEQUAL** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7cf443` | **MULTIEQUAL** | `(unique, 0x100001c4, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7cf443` | **MULTIEQUAL** | `(unique, 0x100001c8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x7cf445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x7cf447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x7cf44a` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001c0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x7cf44d` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 244 | `0x7cf44d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7cf44d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 246 | `0x7cf44d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001c4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7cf44d` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100001c8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7cf44d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x7cf457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7cf457` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x7cf45b` | **CALL** | `` | `(ram, 0x809440, 8), (unique, 0x17200, 4)` | Direct function call |
| 252 | `0x7cf45b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100001c4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7cf45b` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100001c8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x7cf466` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 255 | `0x7cf466` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 256 | `0x7cf466` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 257 | `0x7cf466` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7cf466` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7cf466` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7cf46f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x7cf478` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 262 | `0x7cf478` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7cf479` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7cf482` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 265 | `0x7cf482` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |