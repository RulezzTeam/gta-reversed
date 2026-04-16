# P-code Listing: `FUN_0061eb10`

> **Function:** `FUN_0061eb10` | **Entry:** `0x61eb10` | **Total ops:** 209

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e4280` | `0x5e4280` | — | [method.md](../FUN_005e4280_0x5e4280/method.md) | No |
| `FUN_005e01c0` | `0x5e01c0` | — | [method.md](../FUN_005e01c0_0x5e01c0/method.md) | No |
| `FUN_00618330` | `0x618330` | — | [method.md](../FUN_00618330_0x618330/method.md) | No |
| `FUN_00742300` | `0x742300` | — | [method.md](../FUN_00742300_0x742300/method.md) | No |
| `FUN_005df340` | `0x5df340` | — | [method.md](../FUN_005df340_0x5df340/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61eb1b` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x61eb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61eb1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61eb1e` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 4 | `0x61eb1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x61eb21` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x61eb29` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x61eb31` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x61eb39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x61eb3f` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 10 | `0x61eb3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x61eb3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x61eb46` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 13 | `0x61eb46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x61eb46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x61eb4d` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 16 | `0x61eb4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x61eb4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x61eb53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x61eb53` | **INT_AND** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x61eb56` | **CBRANCH** | `` | `(ram, 0x61ebb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x61eb58` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x61eb58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x61eb58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x61eb5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x61eb5d` | **CBRANCH** | `` | `(ram, 0x61eb64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x61eb5f` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x61eb5f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61eb62` | **BRANCH** | `` | `(ram, 0x61eb67, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x61eb64` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x61eb64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x61eb67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 32 | `0x61eb67` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x61eb6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x61eb6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x61eb74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x61eb74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x61eb7f` | **FLOAT_ADD** | `(unique, 0x10000037, 4)` | `(unique, 0x1000017c, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 38 | `0x61eb7f` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x61eb89` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 40 | `0x61eb89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x61eb89` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x61eb9b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 43 | `0x61eb9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x61eb9e` | **INT_AND** | `(unique, 0x1000003f, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0x61eba5` | **CBRANCH** | `` | `(ram, 0x61ec62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x61eba5` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 47 | `0x61eba5` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 48 | `0x61eba5` | **COPY** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000037, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x61ebab` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 50 | `0x61ebab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x61ebab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x61ebb1` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x61ebb4` | **BRANCH** | `` | `(ram, 0x61ec5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x61ebb9` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x61ebbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x61ebc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x61ebc7` | **CBRANCH** | `` | `(ram, 0x61ec05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x61ebcc` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x22, 4)...` | Direct function call |
| 59 | `0x61ebcc` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x61ebcc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x61ebcc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61ebcc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x61ebd7` | **FLOAT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x61ebdf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x61ebe3` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x61ebee` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (const, 0x22, 4)...` | Direct function call |
| 70 | `0x61ebee` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x61ebee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61ebee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x61ebee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000005b, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x61ebee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x61ebee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x61ebee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x61ebf3` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 78 | `0x61ebf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x61ebf3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x61ebf9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x61ebfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000077, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x61ebfc` | **INT_AND** | `(unique, 0x10000077, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x61ebff` | **CBRANCH** | `` | `(ram, 0x61ec62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x61ec01` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x61ec03` | **BRANCH** | `` | `(ram, 0x61ec3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x61ec08` | **CALL** | `` | `(ram, 0x5e4280, 8), (unique, 0x7600, 4), (const, 0x18, 4)...` | Direct function call |
| 87 | `0x61ec08` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61ec08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x61ec08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x61ec08` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x61ec08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x61ec08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x61ec08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x61ec13` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x61ec1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x61ec1f` | **FLOAT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x61ec2a` | **CALL** | `` | `(ram, 0x5e01c0, 8), (unique, 0x7600, 4), (const, 0x18, 4)...` | Direct function call |
| 98 | `0x61ec2a` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x61ec2a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x61ec2a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x61ec2a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000093, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x61ec2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x61ec2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x61ec2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x61ec2f` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 106 | `0x61ec2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x61ec2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x61ec35` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 109 | `0x61ec38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x61ec38` | **INT_AND** | `(unique, 0x100000af, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 111 | `0x61ec3b` | **CBRANCH** | `` | `(ram, 0x61ec62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x61ec3d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x61ec3f` | **MULTIEQUAL** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (ram, 0x8d2e88, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x61ec3f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x61ec45` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x618330, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 122 | `0x61ec45` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x61ec45` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x61ec45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x61ec45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x61ec45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x61ec45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x61ec45` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x61ec4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x61ec4c` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 131 | `0x61ec4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 132 | `0x61ec4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x61ec52` | **CBRANCH** | `` | `(ram, 0x61ec59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x61ec54` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 135 | `0x61ec57` | **BRANCH** | `` | `(ram, 0x61ec5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x61ec59` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x61ec5c` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x528, 4)` | Integer addition |
| 138 | `0x61ec5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 139 | `0x61ec5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x61ec5c` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x61ec5c` | **MULTIEQUAL** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (ram, 0x8d2e88, 2), (ram, 0x8d2e88, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x61ec5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x61ec5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x61ec5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000037, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x61ec5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013c, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x61ec5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000144, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x61ec5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000014c, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x61ec5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x61ec62` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 150 | `0x61ec62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x61ec62` | **MULTIEQUAL** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (ram, 0x8d2e88, 2), (ram, 0x8d2e88, 2...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x61ec62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x61ec62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x61ec62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000037, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x61ec62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000013c, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x61ec62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000144, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x61ec62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000014c, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x61ec62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x61ec65` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 160 | `0x61ec68` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 161 | `0x61ec73` | **CBRANCH** | `` | `(ram, 0x61eca9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x61ec75` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 163 | `0x61ec75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x61ec75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x61ec78` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 166 | `0x61ec83` | **CBRANCH** | `` | `(ram, 0x61eca9, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x61ec85` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 168 | `0x61ec85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x61ec85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x61ec96` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x61ec9b` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 172 | `0x61eca7` | **BRANCH** | `` | `(ram, 0x61eccc, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x61eca9` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 174 | `0x61eca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x61eca9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x61ecae` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x61eccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x61eccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x61eccd` | **CALL** | `` | `(ram, 0x742300, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 180 | `0x61eccd` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x61eccd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x61eccd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x61eccd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x61eccd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x61eccd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x61eccd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x61ecd2` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 188 | `0x61ecd2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 189 | `0x61ecd2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 190 | `0x61ecd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x61ecd9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x61ecdc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a4, 4)` | Integer addition |
| 193 | `0x61ecdc` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 194 | `0x61ecdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 195 | `0x61ecdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 196 | `0x61ecdc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x61ece4` | **CBRANCH** | `` | `(ram, 0x61ecfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x61ecf5` | **CALL** | `` | `(ram, 0x5df340, 8), (ram, 0x8d2e88, 2), (stack, 0x8, 4)` | Direct function call |
| 199 | `0x61ecf5` | **INDIRECT** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x61ecf5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x61ecf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x61ecf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x61ecf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x61ecf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x61ecf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x61ecfa` | **MULTIEQUAL** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2), (ram, 0x8d2e88, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x61ecff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x61ecff` | **COPY** | `(ram, 0x8d2e88, 2)` | `(ram, 0x8d2e88, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |