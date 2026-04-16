# P-code Listing: `FUN_007ef550`

> **Function:** `FUN_007ef550` | **Entry:** `0x7ef550` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_00805710` | `0x805710` | — | [method.md](../FUN_00805710_0x805710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef55e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x3c, 4)` | Integer addition |
| 1 | `0x7ef55e` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7ef55e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7ef55e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7ef562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7ef564` | **CBRANCH** | `` | `(ram, 0x7ef668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7ef56b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x44, 4)` | Integer addition |
| 7 | `0x7ef56b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| | | | | | |
| 8 | `0x7ef577` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x7400, 4), (const, 0x28, 4)` | Integer addition |
| 9 | `0x7ef577` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 10 | `0x7ef577` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7ef577` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7ef577` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7ef581` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 14 | `0x7ef581` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7ef581` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7ef581` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7ef581` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7ef58b` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x7400, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x7ef58b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 20 | `0x7ef58b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7ef58b` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7ef58b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7ef58e` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x7400, 4), (const, 0x2c, 4)` | Integer addition |
| 24 | `0x7ef58e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 25 | `0x7ef58e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7ef58e` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7ef58e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7ef597` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 29 | `0x7ef5af` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x7ef5af` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 31 | `0x7ef5af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 32 | `0x7ef5af` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7ef5b5` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 34 | `0x7ef5b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x7ef5b5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7ef5b5` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7ef5b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7ef5b9` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100000a7, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 39 | `0x7ef5b9` | **CAST** | `(unique, 0x100000a7, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7ef5bc` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x7ef5be` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x7400, 4), (const, 0x2c, 4)` | Integer addition |
| 42 | `0x7ef5be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 43 | `0x7ef5be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7ef5be` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7ef5be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7ef5c1` | **BRANCH** | `` | `(ram, 0x7ef64b, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x7ef5d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x8, 4)` | Integer addition |
| 48 | `0x7ef5d1` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 49 | `0x7ef5d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 50 | `0x7ef5d1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7ef5d5` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 52 | `0x7ef5d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 53 | `0x7ef5d5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7ef5d5` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7ef5d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7ef5d8` | **BRANCH** | `` | `(ram, 0x7ef64b, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x7ef5e5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0xc, 4)` | Integer addition |
| 58 | `0x7ef5e5` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 59 | `0x7ef5e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 60 | `0x7ef5e5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7ef5e9` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 62 | `0x7ef5e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 63 | `0x7ef5e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7ef5e9` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7ef5e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7ef5ec` | **BRANCH** | `` | `(ram, 0x7ef64b, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x7ef5f9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x7ef5f9` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 69 | `0x7ef5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 70 | `0x7ef5f9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7ef5ff` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 72 | `0x7ef5ff` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 73 | `0x7ef5ff` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7ef605` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x7ef605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 76 | `0x7ef605` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7ef605` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7ef605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7ef608` | **CBRANCH** | `` | `(ram, 0x7ef60f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7ef60a` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 81 | `0x7ef60b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 82 | `0x7ef60e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 83 | `0x7ef60f` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | Integer subtraction |
| 84 | `0x7ef60f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x7ef611` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x7400, 4), (const, 0x2c, 4)` | Integer addition |
| 86 | `0x7ef611` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 87 | `0x7ef611` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7ef611` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7ef611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7ef614` | **BRANCH** | `` | `(ram, 0x7ef64b, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x7ef621` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x7ef621` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 93 | `0x7ef621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x7ef621` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7ef625` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 96 | `0x7ef625` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 97 | `0x7ef625` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7ef625` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7ef625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7ef628` | **BRANCH** | `` | `(ram, 0x7ef64b, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x7ef62d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7ef635` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x25, 4), (stack, 0x4, 4)` | Direct function call |
| 103 | `0x7ef635` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7ef635` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7ef635` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x7ef63e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x7ef643` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 108 | `0x7ef643` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7ef643` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7ef643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7ef643` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x7ef64b` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(unique, 0x7400, 4), (const, 0x20, 4)` | Integer addition |
| 113 | `0x7ef64b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7ef64b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7ef64b` | **MULTIEQUAL** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc9c078, 4), (ram, 0xc9c078, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7ef64b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7ef64b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7ef64b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7ef652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x805710, 8), (unique, 0x17200, 4), (unique, 0x7400...` | Direct function call |
| 120 | `0x7ef652` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7ef652` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7ef652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7ef652` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x7ef65a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x7ef65d` | **CBRANCH** | `` | `(ram, 0x7ef688, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7ef65f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x7ef667` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x7ef667` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 129 | `0x7ef667` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7ef66a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7ef672` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x23, 4)` | Direct function call |
| 132 | `0x7ef672` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7ef672` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7ef672` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x7ef677` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7ef680` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 137 | `0x7ef680` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7ef680` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7ef680` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7ef680` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x7ef688` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x7ef688` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7ef688` | **MULTIEQUAL** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc9c078, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 144 | `0x7ef68d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x7ef68d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 146 | `0x7ef68d` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |