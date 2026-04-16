# P-code Listing: `FUN_005e5ed0`

> **Function:** `FUN_005e5ed0` | **Entry:** `0x5e5ed0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e3990` | `0x5e3990` | — | [method.md](../FUN_005e3990_0x5e3990/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c5400` | `0x4c5400` | — | [method.md](../FUN_004c5400_0x4c5400/method.md) | No |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_00734a40` | `0x734a40` | — | [method.md](../FUN_00734a40_0x734a40/method.md) | No |
| `FUN_007c51a0` | `0x7c51a0` | — | [method.md](../FUN_007c51a0_0x7c51a0/method.md) | No |
| `FUN_007c5120` | `0x7c5120` | — | [method.md](../FUN_007c5120_0x7c5120/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa910` | `0x4aa910` | — | [method.md](../FUN_004aa910_0x4aa910/method.md) | No |
| `FUN_004aa890` | `0x4aa890` | — | [method.md](../FUN_004aa890_0x4aa890/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e5ed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5e5ede` | **CBRANCH** | `` | `(ram, 0x5e6007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5e5ee4` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 3 | `0x5e5ee4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5e5ee4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5e5ee4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5e5eeb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x5e5eee` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5b5, 4)` | Integer addition |
| 8 | `0x5e5eee` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9 | `0x5e5eee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 10 | `0x5e5eee` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5e5ef5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x5e5ef7` | **CBRANCH** | `` | `(ram, 0x5e6007, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e5efd` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x4f4, 4)` | Integer addition |
| 14 | `0x5e5efd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x5e5efd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5e5f03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5e5f07` | **LOAD** | `(unique, 0x100000f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 18 | `0x5e5f07` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x5e5f07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d7, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5e5f07` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e5f0e` | **CBRANCH** | `` | `(ram, 0x5e5f19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5e5f14` | **CALL** | `` | `(ram, 0x5e3990, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5e5f19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x5e5f1d` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 25 | `0x5e5f1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5e5f1d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x5e5f1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e5f20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x5e5f22` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x4f4, 4)` | Integer addition |
| 30 | `0x5e5f22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 31 | `0x5e5f22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5e5f28` | **CBRANCH** | `` | `(ram, 0x5e5f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5e5f30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5400, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 34 | `0x5e5f30` | **COPY** | `(unique, 0x100000cf, 4)` | `(const, 0x85a728, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5e5f38` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x4f8, 4)` | Integer addition |
| 36 | `0x5e5f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 37 | `0x5e5f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e5f3e` | **BRANCH** | `` | `(ram, 0x5e5f4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x5e5f40` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x4f8, 4)` | Integer addition |
| 40 | `0x5e5f40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x5e5f40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5e5f4c` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| | | | | | |
| 43 | `0x5e5f51` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 44 | `0x5e5f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5e5f51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e5f57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x5e5f59` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x740, 4)` | Integer addition |
| 48 | `0x5e5f59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 49 | `0x5e5f59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5e5f5f` | **CBRANCH** | `` | `(ram, 0x5e5f6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5e5f61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5e5f64` | **CBRANCH** | `` | `(ram, 0x5e6005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5e5f6a` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 54 | `0x5e5f6a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5e5f6a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x5e5f6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5e5f71` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x5e5f74` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 59 | `0x5e5f74` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 60 | `0x5e5f74` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5e5f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 62 | `0x5e5f7b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x5e5f7e` | **CBRANCH** | `` | `(ram, 0x5e6005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x5e5f84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x158, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5e5f8a` | **CBRANCH** | `` | `(ram, 0x5e6005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5e5f8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5e5f8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5e5f8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x5e5f91` | **CBRANCH** | `` | `(ram, 0x5e6005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5e5f93` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 71 | `0x5e5f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5e5f93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5e5f97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x734a40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 74 | `0x5e5fa1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c51a0, 8), (register, 0x0, 4), (const, 0x18, 4)` | Direct function call |
| | | | | | |
| 75 | `0x5e5fa9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7c5120, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 76 | `0x5e5fb3` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x5e5fb6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 78 | `0x5e5fb9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x5e5fc8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5e5fd0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5e5fd8` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5e5fe0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (unique, 0x100000d3, 4), (unique, 0x7...` | Direct function call |
| 83 | `0x5e5fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5e5fe0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5e5fe0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e5fe0` | **COPY** | `(unique, 0x100000d3, 4)` | `(const, 0x85aa44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5e5fe5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x5e5fe7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 89 | `0x5e5fe7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5e5fea` | **CBRANCH** | `` | `(ram, 0x5e6005, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5e5ff0` | **CALL** | `` | `(ram, 0x4aa910, 8), (const, 0x1, 4)` | Direct function call |
| 92 | `0x5e5ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e5ff0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5e5ff0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5e5ff8` | **CALL** | `` | `(ram, 0x4aa890, 8)` | Direct function call |
| 96 | `0x5e5ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5e5ff8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5e5ff8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5e6000` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 100 | `0x5e6000` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e6000` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5e6000` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x5e600c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |