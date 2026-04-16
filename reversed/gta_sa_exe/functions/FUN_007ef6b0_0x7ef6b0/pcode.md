# P-code Listing: `FUN_007ef6b0`

> **Function:** `FUN_007ef6b0` | **Entry:** `0x7ef6b0` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008052f0` | `0x8052f0` | — | [method.md](../FUN_008052f0_0x8052f0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_00805710` | `0x805710` | — | [method.md](../FUN_00805710_0x805710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef6c2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x7ef6c2` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7ef6c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7ef6c2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ef6c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7ef6cd` | **CALL** | `` | `(ram, 0x8052f0, 8)` | Direct function call |
| 6 | `0x7ef6cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7ef6cd` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7ef6cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7ef6cd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7ef6cd` | **COPY** | `(unique, 0x1000006f, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 11 | `0x7ef6cd` | **COPY** | `(unique, 0x10000073, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7ef6d4` | **CBRANCH** | `` | `(ram, 0x7ef7c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7ef6e6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x64, 4)` | Integer addition |
| 14 | `0x7ef6e6` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 15 | `0x7ef6e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7ef6e6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7ef6e6` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7ef6e6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7ef6ee` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000073, 4), (const, 0x44, 4)` | Integer addition |
| 20 | `0x7ef6ee` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x1000006f, 4)` | Integer addition |
| | | | | | |
| 21 | `0x7ef6f8` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x7400, 4), (const, 0x24, 4)` | Integer addition |
| 22 | `0x7ef6f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 23 | `0x7ef6f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7ef6f8` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7ef6f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ef6fb` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x7400, 4), (const, 0x28, 4)` | Integer addition |
| 27 | `0x7ef6fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7ef6fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7ef6fb` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7ef6fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7ef70e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x38, 4)` | Integer addition |
| 32 | `0x7ef70e` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 33 | `0x7ef70e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 34 | `0x7ef70e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x7ef70e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7ef719` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x7400, 4), (const, 0x2c, 4)` | Integer addition |
| 37 | `0x7ef719` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 38 | `0x7ef719` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7ef719` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7ef719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ef71f` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 42 | `0x7ef731` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x7ef731` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 44 | `0x7ef731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 45 | `0x7ef731` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7ef735` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 47 | `0x7ef735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x7ef735` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7ef735` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7ef735` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7ef738` | **BRANCH** | `` | `(ram, 0x7ef7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x7ef745` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x8, 4)` | Integer addition |
| 53 | `0x7ef745` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 54 | `0x7ef745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 55 | `0x7ef745` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7ef749` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x7ef749` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 58 | `0x7ef749` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7ef749` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7ef749` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7ef74c` | **BRANCH** | `` | `(ram, 0x7ef7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x7ef759` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0xc, 4)` | Integer addition |
| 63 | `0x7ef759` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 64 | `0x7ef759` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 65 | `0x7ef759` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7ef75d` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 67 | `0x7ef75d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x7ef75d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7ef75d` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7ef75d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7ef760` | **BRANCH** | `` | `(ram, 0x7ef7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x7ef76d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x10, 4)` | Integer addition |
| 73 | `0x7ef76d` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 74 | `0x7ef76d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 75 | `0x7ef76d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7ef771` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 77 | `0x7ef771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x7ef771` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7ef771` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7ef771` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7ef774` | **BRANCH** | `` | `(ram, 0x7ef7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x7ef781` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x7ef781` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 84 | `0x7ef781` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 85 | `0x7ef781` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ef785` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 87 | `0x7ef785` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 88 | `0x7ef785` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7ef785` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7ef785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7ef788` | **BRANCH** | `` | `(ram, 0x7ef7ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x7ef78d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7ef795` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x25, 4), (stack, 0x4, 4)` | Direct function call |
| 94 | `0x7ef795` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7ef795` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7ef795` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x7ef79a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x7ef7a3` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 99 | `0x7ef7a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7ef7a3` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7ef7a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7ef7a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x7ef7ab` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 104 | `0x7ef7ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7ef7ab` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7ef7ab` | **MULTIEQUAL** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc9c078, 4), (ram, 0xc9c078, 4...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7ef7ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7ef7ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7ef7ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7ef7b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805710, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 111 | `0x7ef7b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7ef7b2` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7ef7b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7ef7b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x7ef7ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x7ef7bc` | **CBRANCH** | `` | `(ram, 0x7ef7e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7ef7be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7ef7c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x7ef7c7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ef7c7` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x7ef7ca` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7ef7d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x23, 4)` | Direct function call |
| 123 | `0x7ef7d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7ef7d2` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7ef7d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x7ef7d7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x7ef7e0` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 128 | `0x7ef7e0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7ef7e0` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7ef7e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7ef7e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x7ef7e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x7ef7e8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7ef7e8` | **MULTIEQUAL** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc9c078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7ef7ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x7ef7ee` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 137 | `0x7ef7ee` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |