_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006a7650`

> **Function:** `FUN_006a7650` | **Entry:** `0x6a7650` | **Total ops:** 3472

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006b5a10` | `0x6b5a10` | — | [method.md](../FUN_006b5a10_0x6b5a10/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005591e0` | `0x5591e0` | — | [method.md](../FUN_005591e0_0x5591e0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00609f30` | `0x609f30` | — | [method.md](../FUN_00609f30_0x609f30/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_006c2130` | `0x6c2130` | — | [method.md](../FUN_006c2130_0x6c2130/method.md) | No |
| `FUN_006a6dc0` | `0x6a6dc0` | — | [method.md](../FUN_006a6dc0_0x6a6dc0/method.md) | No |
| `FUN_006d1280` | `0x6d1280` | — | [method.md](../FUN_006d1280_0x6d1280/method.md) | No |
| `FUN_006c24b0` | `0x6c24b0` | — | [method.md](../FUN_006c24b0_0x6c24b0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006c2180` | `0x6c2180` | — | [method.md](../FUN_006c2180_0x6c2180/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_006a0620` | `0x6a0620` | — | [method.md](../FUN_006a0620_0x6a0620/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_006d5490` | `0x6d5490` | — | [method.md](../FUN_006d5490_0x6d5490/method.md) | No |
| `FUN_004b1990` | `0x4b1990` | — | [method.md](../FUN_004b1990_0x4b1990/method.md) | No |
| `FUN_004f4f00` | `0x4f4f00` | — | [method.md](../FUN_004f4f00_0x4f4f00/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_006d2a10` | `0x6d2a10` | — | [method.md](../FUN_006d2a10_0x6d2a10/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004f6420` | `0x4f6420` | — | [method.md](../FUN_004f6420_0x4f6420/method.md) | No |
| `FUN_006c22c0` | `0x6c22c0` | — | [method.md](../FUN_006c22c0_0x6c22c0/method.md) | No |
| `FUN_006c22a0` | `0x6c22a0` | — | [method.md](../FUN_006c22a0_0x6c22a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| float | float | — |
| short | short | — |
| byte | byte | — |
| char | char | — |
| undefined * *[8] | undefined * *[8 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a7650` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6a7652` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x847fd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6a765d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6a765d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a765d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a765d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x6a766b` | **INT_ADD** | `(unique, 0x10000d05, 4)` | `(unique, 0x10000d01, 4), (const, 0x42a, 4)` | Integer addition |
| 7 | `0x6a766b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6a766b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 9 | `0x6a766b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6a766b` | **CAST** | `(unique, 0x10000d01, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x6a766b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6a7672` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3eaa7efa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6a767a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6a7682` | **CBRANCH** | `` | `(ram, 0x6a84a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6a768d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 16 | `0x6a769a` | **CBRANCH** | `` | `(ram, 0x6a7bd1, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6a76a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6a76a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6a76a6` | **LOAD** | `(unique, 0x10000d09, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6a76a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6a76a6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000d09, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6a76ac` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000d0d, 4), (const, 0x3a2ec33e, 4)` | Floating-point multiplication |
| 23 | `0x6a76ac` | **CAST** | `(unique, 0x10000d0d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6a76b2` | **LOAD** | `(unique, 0x10000cc5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6a76b2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6a76b2` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000cc5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x6a76b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x6a76b9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6a76c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6a76c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6a76c6` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6a76cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6a76d2` | **PTRADD** | `(unique, 0x10000d11, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6a76d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6a76e1` | **INT_ADD** | `(unique, 0x10000d15, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 36 | `0x6a76e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x6a76e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6a76e4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6a76ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x6a7705` | **CBRANCH** | `` | `(ram, 0x6a7771, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6a7705` | **COPY** | `(unique, 0x10000cf9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6a770b` | **CALL** | `(unique, 0x10000d19, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 43 | `0x6a770b` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6a770b` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a770b` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a770b` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6a770b` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6a770b` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6a770b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6a770b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a770b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a770b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a770b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000cf5, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000184, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6a770b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6a770b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6a770b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6a770b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a770b` | **COPY** | `(unique, 0x10000cf5, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 65 | `0x6a770b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6a7713` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x6a7715` | **CBRANCH** | `` | `(ram, 0x6a7771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x6a7717` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000d1d, 4)` | Load value from memory address |
| 69 | `0x6a7717` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 70 | `0x6a7717` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x6a7717` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x21a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6a7717` | **CAST** | `(unique, 0x10000d1d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6a771e` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6a7724` | **INT_ADD** | `(unique, 0x10000d25, 4)` | `(unique, 0x10000d21, 4), (const, 0x36, 4)` | Integer addition |
| 75 | `0x6a7724` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6a7724` | **CAST** | `(unique, 0x10000d21, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 77 | `0x6a7724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6a7727` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 79 | `0x6a772a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x6a772c` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6a7732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6a7732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x6a7735` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x6a7735` | **INT_AND** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x6a7738` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x6a773e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x6a7740` | **CBRANCH** | `` | `(ram, 0x6a7771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6a7748` | **FLOAT_MULT** | `(unique, 0x10000a0c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x6a774e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x6a774e` | **FLOAT_SUB** | `(unique, 0x10000a10, 4)` | `(unique, 0x10000d29, 4), (unique, 0x10000a0c, 4)` | Floating-point subtraction |
| 91 | `0x6a774e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6a774e` | **CAST** | `(unique, 0x10000d29, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6a775e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000a10, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x6a7761` | **CBRANCH** | `` | `(ram, 0x6a776b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6a7765` | **COPY** | `(unique, 0x10000a1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x6a776b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x10000d...` | Store value to memory address |
| 97 | `0x6a776b` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6a776b` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6a776b` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6a776b` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6a776b` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6a776b` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6a776b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6a776b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6a776b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6a776b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6a776b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6a776b` | **MULTIEQUAL** | `(unique, 0x10000a14, 4)` | `(unique, 0x10000a10, 4), (unique, 0x10000a1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6a776b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x130, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6a776b` | **CAST** | `(unique, 0x10000d2d, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6a7771` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000cf9, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000184, 4), (stack, 0xffffffffffffffa4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6a7771` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x6a7775` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 133 | `0x6a7780` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x6a7786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x6a7786` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 136 | `0x6a7786` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 137 | `0x6a7786` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6a778d` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6a7793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x6a7793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 141 | `0x6a7793` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x6a779a` | **CBRANCH** | `` | `(ram, 0x6a77d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x6a77c0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6b5a10, 8)` | Direct function call |
| 144 | `0x6a77c0` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6a77c0` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a77c0` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6a77c0` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6a77c0` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6a77c0` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6a77c0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6a77c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a77c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6a77c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6a77c0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6a77c0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6a77c0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6a77c0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6a77c0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x6a77c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x6a77ca` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x6a77d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6a77d0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6a77d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6a77d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x6a77d3` | **INT_ADD** | `(unique, 0x10000d31, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 191 | `0x6a77d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6a77d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x6a77d6` | **INT_ADD** | `(unique, 0x10000d39, 4)` | `(unique, 0x10000d35, 4), (const, 0x36, 4)` | Integer addition |
| 194 | `0x6a77d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x6a77d6` | **CAST** | `(unique, 0x10000d35, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 196 | `0x6a77d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d39, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6a77d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x6a77d9` | **FLOAT_MULT** | `(unique, 0x10000a2e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d3d, 4)` | Floating-point multiplication |
| 199 | `0x6a77d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6a77d9` | **CAST** | `(unique, 0x10000d3d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x6a77dc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 202 | `0x6a77df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x6a77e2` | **INT_ADD** | `(unique, 0x10000d41, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 204 | `0x6a77e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x6a77e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6a77e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x6a77e5` | **FLOAT_MULT** | `(unique, 0x10000a56, 4)` | `(unique, 0xa900, 4), (unique, 0x10000d45, 4)` | Floating-point multiplication |
| 208 | `0x6a77e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 209 | `0x6a77e5` | **CAST** | `(unique, 0x10000d45, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6a77e8` | **FLOAT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x10000a56, 4), (unique, 0x10000a2e, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x6a77ea` | **INT_ADD** | `(unique, 0x10000d49, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 212 | `0x6a77ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6a77ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d49, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x6a77ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x6a77ed` | **FLOAT_MULT** | `(unique, 0x10000a4a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 216 | `0x6a77f0` | **FLOAT_ADD** | `(unique, 0x10000a36, 4)` | `(unique, 0x10000a4a, 4), (unique, 0x10000a32, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x6a77f2` | **CBRANCH** | `` | `(ram, 0x6a7840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x6a77f4` | **LOAD** | `(unique, 0x10000cc9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x6a77f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 220 | `0x6a77f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x129, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x6a77f4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000cc9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 222 | `0x6a77fb` | **CBRANCH** | `` | `(ram, 0x6a7840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6a7803` | **FLOAT_NEG** | `(unique, 0x10000a42, 4)` | `(ram, 0x8d31c8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 224 | `0x6a7807` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a36, 4), (unique, 0x10000a42, 4)` | Floating-point less-than |
| | | | | | |
| 225 | `0x6a780e` | **CBRANCH** | `` | `(ram, 0x6a7840, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6a7814` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 227 | `0x6a7814` | **FLOAT_DIV** | `(unique, 0x10000a6d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000d4d, 4)` | Floating-point division |
| 228 | `0x6a7814` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6a7814` | **CAST** | `(unique, 0x10000d4d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6a7822` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d31c4, 4), (unique, 0x10000a6d, 4)` | Floating-point less-than |
| | | | | | |
| 231 | `0x6a7825` | **CBRANCH** | `` | `(ram, 0x6a7840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x6a7827` | **INT_ADD** | `(unique, 0x10000d55, 4)` | `(unique, 0x10000d51, 4), (const, 0x3bb, 4)` | Integer addition |
| 233 | `0x6a7827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x13, 1)` | Store value to memory address |
| 234 | `0x6a7827` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6a7827` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6a7827` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6a7827` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6a7827` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6a7827` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6a7827` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6a7827` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6a7827` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6a7827` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6a7827` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6a7827` | **CAST** | `(unique, 0x10000d51, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 246 | `0x6a7827` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6a7834` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 248 | `0x6a783a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 249 | `0x6a783a` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6a783a` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6a783a` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6a783a` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6a783a` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6a783a` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6a783a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6a783a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6a783a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6a783a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6a783a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6a783a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x6a7840` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x6a7845` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x6a7847` | **CBRANCH** | `` | `(ram, 0x6a7879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6a7847` | **COPY** | `(unique, 0x10000cfd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x6a7849` | **FLOAT_ABS** | `(unique, 0x10000a3a, 4)` | `(unique, 0x10000a36, 4)` | Floating-point absolute value |
| | | | | | |
| 276 | `0x6a7853` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a3a, 4), (ram, 0x8d31c8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 277 | `0x6a7856` | **CBRANCH** | `` | `(ram, 0x6a787b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6a7858` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x6a785a` | **CBRANCH** | `` | `(ram, 0x6a7927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x6a7860` | **INT_ADD** | `(unique, 0x10000d59, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 281 | `0x6a7860` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x6a7860` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6a7863` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 284 | `0x6a7865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x6a7867` | **CBRANCH** | `` | `(ram, 0x6a787b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x6a786d` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x17200, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x6a7877` | **BRANCH** | `` | `(ram, 0x6a787b, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x6a787b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x6a787b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x6a787d` | **CBRANCH** | `` | `(ram, 0x6a7927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x6a7883` | **INT_ADD** | `(unique, 0x10000d5d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 292 | `0x6a7883` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x6a7883` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x6a7886` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 295 | `0x6a7889` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 296 | `0x6a788c` | **CBRANCH** | `` | `(ram, 0x6a78f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x6a788e` | **INT_ADD** | `(unique, 0x10000d61, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 298 | `0x6a788e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x6a788e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 300 | `0x6a788e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 301 | `0x6a788e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x6a7895` | **CBRANCH** | `` | `(ram, 0x6a78f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x6a7897` | **INT_ADD** | `(unique, 0x10000d65, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 304 | `0x6a7897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x6a7897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6a789a` | **INT_ADD** | `(unique, 0x10000d69, 4)` | `(unique, 0x17200, 4), (const, 0x4dc, 4)` | Integer addition |
| 307 | `0x6a789a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 308 | `0x6a789a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6a78a1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 310 | `0x6a78a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x6a78ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 312 | `0x6a78ab` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6a78ab` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6a78ab` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6a78ab` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6a78ab` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6a78ab` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6a78ab` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6a78ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6a78ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6a78ab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6a78ab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6a78ab` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6a78ab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6a78ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6a78ab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x6a78b4` | **CALL** | `(unique, 0x10000d6d, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4)` | Direct function call |
| 334 | `0x6a78b4` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6a78b4` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6a78b4` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6a78b4` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6a78b4` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6a78b4` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6a78b4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6a78b4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6a78b4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6a78b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6a78b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6a78b4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6a78b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6a78b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6a78b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6a78b4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d6d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x6a78b9` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 357 | `0x6a78b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 358 | `0x6a78c7` | **CBRANCH** | `` | `(ram, 0x6a78ee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x6a78c9` | **INT_ADD** | `(unique, 0x10000d77, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 360 | `0x6a78c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x6a78c9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 362 | `0x6a78c9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 363 | `0x6a78c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d77, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x6a78cf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 365 | `0x6a78cf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 366 | `0x6a78d3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 367 | `0x6a78dd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 368 | `0x6a78e0` | **CBRANCH** | `` | `(ram, 0x6a7bc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x6a78e6` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x6a78f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 371 | `0x6a78f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6a78f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0xa900, 4), (s...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x6a78f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x6a78f2` | **CBRANCH** | `` | `(ram, 0x6a7927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6a78f2` | **COPY** | `(unique, 0x10000ce5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x6a78f4` | **INT_ADD** | `(unique, 0x10000d7b, 4)` | `(register, 0x1c, 4), (const, 0x36, 4)` | Integer addition |
| 400 | `0x6a78f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x6a78f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x6a78f7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 403 | `0x6a78f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x6a78fb` | **CBRANCH** | `` | `(ram, 0x6a7927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x6a78fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x6a78fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x6a7900` | **INT_ADD** | `(unique, 0x10000d7f, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 408 | `0x6a7900` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x6a7900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x6a7903` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x6a7903` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 412 | `0x6a7903` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x6a7906` | **INT_ADD** | `(unique, 0x10000d83, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 414 | `0x6a7906` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x6a7906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d83, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x6a7909` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x6a7909` | **FLOAT_MULT** | `(unique, 0x10000243, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 418 | `0x6a7909` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x6a790c` | **FLOAT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x10000243, 4), (unique, 0x10000217, 4)` | Floating-point addition |
| | | | | | |
| 420 | `0x6a790e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 421 | `0x6a7911` | **INT_ADD** | `(unique, 0x10000d87, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 422 | `0x6a7911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x6a7911` | **FLOAT_MULT** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 424 | `0x6a7911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| | | | | | |
| 425 | `0x6a7914` | **FLOAT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000237, 4), (unique, 0x1000021f, 4)` | Floating-point addition |
| | | | | | |
| 426 | `0x6a791e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f19999a, 4), (unique, 0x1000022b, 4)` | Floating-point less-than |
| | | | | | |
| 427 | `0x6a7921` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x6a7927` | **INT_ADD** | `(unique, 0x10000d8f, 4)` | `(unique, 0x10000d8b, 4), (const, 0x36, 4)` | Integer addition |
| 429 | `0x6a7927` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x6a7927` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 431 | `0x6a7927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 432 | `0x6a7927` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000cfd, 4), (unique, 0x10000cfd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6a7927` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (stack, 0x4, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0x8, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (stack, 0x8, ...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4), (stack, 0x10, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4), (stack, 0x14, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6a7927` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6a7927` | **CAST** | `(unique, 0x10000d8b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 459 | `0x6a7927` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x6a792b` | **CBRANCH** | `` | `(ram, 0x6a7962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x6a792d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x6a792d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 463 | `0x6a792d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 464 | `0x6a792d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 465 | `0x6a7934` | **CBRANCH** | `` | `(ram, 0x6a795c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x6a7936` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 467 | `0x6a7938` | **CBRANCH** | `` | `(ram, 0x6a795c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x6a793c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 469 | `0x6a793c` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6a793c` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6a793c` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6a793c` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6a793c` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6a793c` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6a793c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6a793c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6a793c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6a793c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6a793c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x6a793c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6a793c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6a793c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6a793c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x6a7944` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x6a7946` | **CBRANCH** | `` | `(ram, 0x6a795c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x6a794c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 493 | `0x6a794c` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6a794c` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6a794c` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6a794c` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6a794c` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6a794c` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6a794c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6a794c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6a794c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6a794c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6a794c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6a794c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6a794c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6a794c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6a794c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x6a7954` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 515 | `0x6a7956` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x6a795c` | **INT_ADD** | `(unique, 0x10000d97, 4)` | `(unique, 0x10000d93, 4), (const, 0x36, 4)` | Integer addition |
| 517 | `0x6a795c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x6a795c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 519 | `0x6a795c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 520 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x6a795c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6a795c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6a795c` | **CAST** | `(unique, 0x10000d93, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 542 | `0x6a795c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d97, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x6a7960` | **CBRANCH** | `` | `(ram, 0x6a7982, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x6a7962` | **CALL** | `(unique, 0x10000d9b, 10)` | `(ram, 0x5591e0, 8)` | Direct function call |
| 545 | `0x6a7962` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6a7962` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6a7962` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6a7962` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6a7962` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6a7962` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6a7962` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6a7962` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6a7962` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6a7962` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6a7962` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6a7962` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6a7962` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6a7962` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6a7962` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x6a7962` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x6a7962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6a7962` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d9b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x6a7967` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42c80000, 4)` | P-code operation |
| 589 | `0x6a7967` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 590 | `0x6a7972` | **CBRANCH** | `` | `(ram, 0x6a7982, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x6a7978` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 592 | `0x6a7982` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 593 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (ram, 0x8d3150, 4), (ram, 0x8d3150, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (ram, 0x8d3154, 4), (ram, 0x8d3154, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (ram, 0x8d3158, 4), (ram, 0x8d3158, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4), (ram, 0x8d31c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4), (ram, 0x8d31c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (ram, 0x969164, 1), (ram, 0x969164, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x6a7982` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x10000283, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x6a7982` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 615 | `0x6a7984` | **CBRANCH** | `` | `(ram, 0x6a799e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x6a7986` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 617 | `0x6a7986` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 618 | `0x6a7986` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x131, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 619 | `0x6a798c` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x6a7992` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 621 | `0x6a7992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 622 | `0x6a7992` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x132, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 623 | `0x6a7998` | **CBRANCH** | `` | `(ram, 0x6a84a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x6a79a8` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 625 | `0x6a79ab` | **CBRANCH** | `` | `(ram, 0x6a83df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 626 | `0x6a79b1` | **INT_ADD** | `(unique, 0x10000da9, 4)` | `(unique, 0x10000da5, 4), (const, 0x36, 4)` | Integer addition |
| 627 | `0x6a79b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x6a79b1` | **CAST** | `(unique, 0x10000da5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 629 | `0x6a79b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000da9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x6a79b4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 631 | `0x6a79b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 632 | `0x6a79ba` | **CBRANCH** | `` | `(ram, 0x6a83df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x6a79c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000dad, 4)` | Load value from memory address |
| 634 | `0x6a79c0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 635 | `0x6a79c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 636 | `0x6a79c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x6a79c0` | **CAST** | `(unique, 0x10000dad, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x6a79c7` | **CBRANCH** | `` | `(ram, 0x6a7a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x6a79d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 640 | `0x6a79d1` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6a79d1` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x6a79d1` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x6a79d1` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x6a79d1` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6a79d1` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6a79d1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6a79d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6a79d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6a79d1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6a79d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6a79d1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6a79d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6a79d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6a79d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x644, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x6a79d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 662 | `0x6a79db` | **CBRANCH** | `` | `(ram, 0x6a7a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x6a79e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 664 | `0x6a79e1` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6a79e1` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6a79e1` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6a79e1` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6a79e1` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6a79e1` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6a79e1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6a79e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6a79e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6a79e1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6a79e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6a79e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6a79e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6a79e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6a79e1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 685 | `0x6a79e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 686 | `0x6a79eb` | **CBRANCH** | `` | `(ram, 0x6a7a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x6a79ed` | **INT_ADD** | `(unique, 0x10000db5, 4)` | `(unique, 0x10000db1, 4), (const, 0x36, 4)` | Integer addition |
| 688 | `0x6a79ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 689 | `0x6a79ed` | **CAST** | `(unique, 0x10000db1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 690 | `0x6a79ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x6a79f0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 692 | `0x6a79f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 693 | `0x6a79f6` | **CBRANCH** | `` | `(ram, 0x6a7a59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 694 | `0x6a79fc` | **CALL** | `` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 695 | `0x6a79fc` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6a79fc` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6a79fc` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6a79fc` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6a79fc` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6a79fc` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6a79fc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6a79fc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6a79fc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6a79fc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6a79fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6a79fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6a79fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6a79fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6a79fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x6a7a09` | **CALL** | `(unique, 0x10000db9, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 717 | `0x6a7a09` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6a7a09` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6a7a09` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6a7a09` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6a7a09` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6a7a09` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6a7a09` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6a7a09` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6a7a09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6a7a09` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6a7a09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6a7a09` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6a7a09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6a7a09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x6a7a09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x6a7a09` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000db9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x6a7a0e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 740 | `0x6a7a15` | **CALL** | `(unique, 0x10000dc3, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 741 | `0x6a7a15` | **INDIRECT** | `(ram, 0x8d3150, 4)` | `(ram, 0x8d3150, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6a7a15` | **INDIRECT** | `(ram, 0x8d3154, 4)` | `(ram, 0x8d3154, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6a7a15` | **INDIRECT** | `(ram, 0x8d3158, 4)` | `(ram, 0x8d3158, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6a7a15` | **INDIRECT** | `(ram, 0x8d31c4, 4)` | `(ram, 0x8d31c4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6a7a15` | **INDIRECT** | `(ram, 0x8d31c8, 4)` | `(ram, 0x8d31c8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6a7a15` | **INDIRECT** | `(ram, 0x969164, 1)` | `(ram, 0x969164, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6a7a15` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6a7a15` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6a7a15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6a7a15` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6a7a15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6a7a15` | **INDIRECT** | `(stack, 0xffffffffffffffa3, 1)` | `(stack, 0xffffffffffffffa3, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6a7a15` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)