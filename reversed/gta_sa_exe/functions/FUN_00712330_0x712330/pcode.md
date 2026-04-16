_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00712330`

> **Function:** `FUN_00712330` | **Entry:** `0x712330` | **Total ops:** 815

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_00711ef0` | `0x711ef0` | — | [method.md](../FUN_00711ef0_0x711ef0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712338` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x71233e` | **CBRANCH** | `` | `(ram, 0x712345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x712340` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x712340` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x712343` | **BRANCH** | `` | `(ram, 0x71234a, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x712345` | **PTRSUB** | `(unique, 0x1000039d, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x712345` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x71234a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x71234a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x71234c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x71234c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x71234f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x71234f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x71235b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x712365` | **CBRANCH** | `` | `(ram, 0x712632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x712374` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100003a5, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 16 | `0x712374` | **CBRANCH** | `` | `(ram, 0x712632, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 17 | `0x712374` | **CAST** | `(unique, 0x100003a5, 4)` | `(ram, 0xc6a8a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x71237f` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb70153, 1), (const, 0x16, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x712381` | **CBRANCH** | `` | `(ram, 0x712632, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x712389` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5, 1), (ram, 0xb70153, 1)` | Unsigned integer less-than (<) |
| 21 | `0x712389` | **CBRANCH** | `` | `(ram, 0x712632, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x712395` | **INT_AND** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ff, 4)` | Bitwise AND |
| | | | | | |
| 23 | `0x71239b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x71239e` | **CBRANCH** | `` | `(ram, 0x712632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7123a9` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x7, 4), (unique, 0x100003a9, 4)` | Integer subtraction |
| 26 | `0x7123a9` | **CAST** | `(unique, 0x100003a9, 4)` | `(ram, 0xc6a8a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7123ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| 28 | `0x7123ae` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7123ae` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7123ae` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7123ae` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7123ae` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7123ae` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7123ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7123ae` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7123ae` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7123ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7123ae` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7123ae` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7123ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x7123b9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41f00000, 4), (ram, 0xb6f10c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 48 | `0x7123c9` | **CBRANCH** | `` | `(ram, 0x7123cf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7123cb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7123cd` | **BRANCH** | `` | `(ram, 0x7123f1, 1)` | Unconditional jump to target address |
| 51 | `0x7123cd` | **COPY** | `(unique, 0x10000375, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7123cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x7123d7` | **CBRANCH** | `` | `(ram, 0x712426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7123e4` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x3, 4), (unique, 0x100003ad, 4)` | Integer subtraction |
| 55 | `0x7123e4` | **CAST** | `(unique, 0x100003ad, 4)` | `(ram, 0xc6a8a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7123e8` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7123ed` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 58 | `0x7123ed` | **CBRANCH** | `` | `(ram, 0x7123f1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7123ed` | **COPY** | `(unique, 0x10000379, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7123ef` | **COPY** | `(unique, 0x1000037d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7123f1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7123f1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000375, 4), (unique, 0x10000379, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x7123f3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 64 | `0x7123f3` | **CBRANCH** | `` | `(ram, 0x712632, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x7123f9` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 66 | `0x7123f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7123f9` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7123f9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7123f9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7123f9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7123f9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7123f9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7123f9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7123f9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7123f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7123f9` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7123f9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7123f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x7123fe` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 86 | `0x7123fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7123fe` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7123fe` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7123fe` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7123fe` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7123fe` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7123fe` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7123fe` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7123fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7123fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7123fe` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7123fe` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7123fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x712405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x712408` | **CBRANCH** | `` | `(ram, 0x712446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x71240a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x71240b` | **CBRANCH** | `` | `(ram, 0x71242d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x712417` | **CALL** | `(unique, 0x100003c5, 10)` | `(ram, 0x41bd90, 8), (const, 0x40000000, 4), (const, 0x412...` | Direct function call |
| 110 | `0x712417` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x712417` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x712417` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x712417` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x712417` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x712417` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x712417` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x712417` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x712417` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x712417` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x712417` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x712417` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x712417` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x712417` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x71241c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x712424` | **BRANCH** | `` | `(ram, 0x71245d, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x712426` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x71242b` | **BRANCH** | `` | `(ram, 0x7123f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x712437` | **CALL** | `(unique, 0x100003bb, 10)` | `(ram, 0x41bd90, 8), (const, 0x41700000, 4), (const, 0x41c...` | Direct function call |
| 135 | `0x712437` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x712437` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x712437` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x712437` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x712437` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x712437` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x712437` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x712437` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x712437` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x712437` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x712437` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x712437` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x712437` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x712437` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003bb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x71243c` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x712444` | **BRANCH** | `` | `(ram, 0x71245d, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x712450` | **CALL** | `(unique, 0x100003b1, 10)` | `(ram, 0x41bd90, 8), (const, 0x40800000, 4), (const, 0x415...` | Direct function call |
| 158 | `0x712450` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x712450` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x712450` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x712450` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x712450` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x712450` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x712450` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x712450` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x712450` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x712450` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x712450` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x712450` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x712450` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x712450` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003b1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x712455` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x42340000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x71245d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 180 | `0x71245d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 181 | `0x71245d` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x71245d` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x71245d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 202 | `0x712464` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 203 | `0x712468` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| | | | | | |
| 204 | `0x712470` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 205 | `0x712473` | **CBRANCH** | `` | `(ram, 0x712632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x712479` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 207 | `0x712479` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x712479` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x712479` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x712479` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x712479` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x712479` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x712479` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x712479` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x712479` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x712479` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x712479` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x712479` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x712479` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x71247e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x71247e` | **INT_AND** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 228 | `0x712480` | **CBRANCH** | `` | `(ram, 0x71249f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x712482` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 230 | `0x712482` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x712482` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x712482` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x712482` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x712482` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x712482` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x712482` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x712482` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x712482` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x712482` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x712482` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x712482` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x712482` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x712487` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x712490` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 251 | `0x712494` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc8f5c3, 4)` | P-code operation |
| 252 | `0x712494` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x71249a` | **BRANCH** | `` | `(ram, 0x712523, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x7124b0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x7124b8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb6f9ac, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 256 | `0x7124c2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x7124c6` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7124d3` | **CBRANCH** | `` | `(ram, 0x7124dd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7124d5` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3c23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7124dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x7124e1` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 262 | `0x7124e1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7124e1` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7124e1` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7124e1` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7124e1` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7124e1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7124e1` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7124e1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7124e1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7124e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7124e1` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7124e1` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7124e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7124e1` | **COPY** | `(unique, 0x1000036d, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7124e1` | **COPY** | `(unique, 0x10000371, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x7124f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 284 | `0x7124f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7124f6` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7124f6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7124f6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7124f6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7124f6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7124f6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7124f6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7124f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7124f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7124f6` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7124f6` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7124f6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x7124fb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 304 | `0x712500` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer subtraction |
| | | | | | |
| 305 | `0x712509` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100003cf, 4)` | P-code operation |
| 306 | `0x712509` | **CAST** | `(unique, 0x100003cf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x71250d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b800000, 4)` | P-code operation |
| 308 | `0x71250d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 309 | `0x712513` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000036d, 4)` | P-code operation |
| | | | | | |
| 310 | `0x712517` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000371, 4)` | P-code operation |
| | | | | | |
| 311 | `0x71251b` | **CALLOTHER** | `(unique, 0x100003d3, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 312 | `0x71251b` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100003d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x712521` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 314 | `0x712523` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x712523` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x712523` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x712523` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x712523` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x712529` | **CALLOTHER** | `(unique, 0x100003dd, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 335 | `0x712529` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x71252f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x71253b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 338 | `0x71253b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x71253f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc4, 4)` | P-code operation |
| 340 | `0x71253f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 341 | `0x712543` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 342 | `0x71254b` | **CALLOTHER** | `(unique, 0x100003e7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 343 | `0x71254b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100003e7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x71254d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 345 | `0x71254d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x712551` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc8, 4)` | P-code operation |
| 347 | `0x712551` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 348 | `0x712555` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 349 | `0x71255f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 350 | `0x71255f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x71255f` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x71255f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x71255f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x71255f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x71255f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71255f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71255f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71255f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71255f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71255f` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71255f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000391, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71255f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000395, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x71255f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000399, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x71255f` | **COPY** | `(unique, 0x10000391, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 373 | `0x71255f` | **COPY** | `(unique, 0x10000395, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 374 | `0x71255f` | **COPY** | `(unique, 0x10000399, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x712567` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 376 | `0x712569` | **CBRANCH** | `` | `(ram, 0x712584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x71256f` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 378 | `0x712575` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 379 | `0x71257e` | **CBRANCH** | `` | `(ram, 0x712632, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x712590` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x71259a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x7125a4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x7125ad` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x7125b9` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x7125bd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x7125c5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 387 | `0x7125c5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7125c5` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7125c5` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7125c5` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7125c5` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7125c5` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7125c5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7125c5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7125c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7125c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7125c5` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7125c5` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7125c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7125c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 411 | `0x7125ce` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 412 | `0x7125de` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x7125e8` | **FLOAT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x10000104, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point addition |
| | | | | | |
| 414 | `0x712607` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000120, 4)` | Floating-point addition |
| | | | | | |
| 415 | `0x71262a` | **CALL** | `` | `(ram, 0x711ef0, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 416 | `0x71262a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x71262a` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x71262a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x71262a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x71262a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71262a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71262a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71262a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71262a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71262a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71262a` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71262a` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000110, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000134, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000038d, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x71262a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x71262a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x71262a` | **COPY** | `(unique, 0x1000038d, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x712632` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x712632` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x712632` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x712632` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x712632` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 455 | `0x71263e` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(ram, 0xb7cb4c, 4)` | Zero-extend integer to a larger bit-width |
| 456 | `0x71263e` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(unique, 0x6f600, 8), (const, 0x6, 8)` | Unsigned integer division |
| 457 | `0x71263e` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 458 | `0x71263e` | **INT_REM** | `(register, 0x8, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 459 | `0x712640` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x44, 4)` | Integer multiplication |
| | | | | | |
| 460 | `0x712643` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002dd, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x712643` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x712643` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 463 | `0x712643` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(const, 0x0, 4), (const, 0xc6a8ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 464 | `0x71264a` | **CBRANCH** | `` | `(ram, 0x712695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 465 | `0x71264a` | **COPY** | `(unique, 0x10000381, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x71264c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x71264c` | **PTRSUB** | `(unique, 0x100002d5, 4)` | `(const, 0x0, 4), (const, 0xc6a8b4, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x71264c` | **INT_MULT** | `(unique, 0x100002f1, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Integer multiplication |
| 469 | `0x71264c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x712652` | **FLOAT_SUB** | `(unique, 0x10000165, 4)` | `(unique, 0x100003f1, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point subtraction |
| 471 | `0x712652` | **CAST** | `(unique, 0x100003f1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x712656` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 473 | `0x712656` | **PTRSUB** | `(unique, 0x100002d1, 4)` | `(const, 0x0, 4), (const, 0xc6a8b0, 4)` | Pointer subtraction or struct field offset access |
| 474 | `0x712656` | **INT_MULT** | `(unique, 0x100002f9, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Integer multiplication |
| 475 | `0x712656` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x71265c` | **FLOAT_SUB** | `(unique, 0x100001c1, 4)` | `(unique, 0x100003f5, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point subtraction |
| 477 | `0x71265c` | **CAST** | `(unique, 0x100003f5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x712660` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 479 | `0x712660` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(const, 0x0, 4), (const, 0xc6a8e4, 4)` | Pointer subtraction or struct field offset access |
| 480 | `0x712660` | **INT_MULT** | `(unique, 0x10000301, 4)` | `(register, 0x8, 4), (const, 0x11, 4)` | Integer multiplication |
| 481 | `0x712660` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d9, 4), (unique, 0x10000301, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 482 | `0x712668` | **FLOAT_MULT** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001c1, 4)` | Floating-point multiplication |
| | | | | | |
| 483 | `0x71266c` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000165, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x71266e` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100001b1, 4)` | Floating-point addition |
| | | | | | |
| 485 | `0x712672` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x100003f9, 4), (unique, 0x100003fd, 4)` | Floating-point multiplication |
| 486 | `0x712672` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 487 | `0x712672` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x712674` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000018d, 4)` | Test whether floating-point value is NaN |
| 489 | `0x712674` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000181, 4)` | Test whether floating-point value is NaN |
| 490 | `0x712674` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 491 | `0x712674` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000018d, 4), (unique, 0x10000181, 4)` | Floating-point less-than |
| 492 | `0x712674` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000018d, 4), (unique, 0x10000181, 4)` | Floating-point equality comparison |
| 493 | `0x712674` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 494 | `0x712674` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 495 | `0x712674` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 496 | `0x712674` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 497 | `0x712674` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 498 | `0x712674` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x712674` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 500 | `0x712674` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 501 | `0x712678` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000361, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 502 | `0x712678` | **PIECE** | `(unique, 0x10000401, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 503 | `0x712678` | **INT_RIGHT** | `(unique, 0x10000361, 8)` | `(unique, 0x6fa00, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x712678` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x712681` | **CBRANCH** | `` | `(ram, 0x712695, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 506 | `0x712681` | **COPY** | `(unique, 0x10000385, 4)` | `(ram, 0xc6a8a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x712688` | **INT_ADD** | `(unique, 0x10000409, 4)` | `(unique, 0x10000405, 4), (const, 0xffffffff, 4)` | Integer addition |
| 508 | `0x712688` | **CAST** | `(unique, 0x10000405, 4)` | `(ram, 0xc6a8a4, 4)` | Type cast without changing bit representation |
| 509 | `0x712688` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000409, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x712689` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 511 | `0x712689` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 512 | `0x712689` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x712689` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x712689` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x712689` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x712689` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x712689` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x712689` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x712689` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x712689` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x712689` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x712689` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x712689` | **PTRSUB** | `(unique, 0x100002e1, 4)` | `(const, 0x0, 4), (const, 0xc6a8ef, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x712690` | **COPY** | `(unique, 0x10000389, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x712695` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x712695` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x712695` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(unique, 0x10000381, 4), (unique, 0x10000385, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x712695` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x712695` | **COPY** | `(unique, 0x10000369, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x71269b` | **PTRSUB** | `(unique, 0x1000040d, 4)` | `(const, 0x0, 4), (const, 0xc6a8c4, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x71269b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x7126a0` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(unique, 0x10000411, 4), (const, 0x2b, 4)` | Integer addition |
| 542 | `0x7126a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x7126a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 544 | `0x7126a0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7126a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x7126a0` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7126a0` | **CAST** | `(unique, 0x10000411, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 559 | `0x7126a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x7126a4` | **CBRANCH** | `` | `(ram, 0x7127f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x7126aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000419, 4)` | Load value from memory address |
| 562 | `0x7126aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x7126aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 564 | `0x7126aa` | **CAST** | `(unique, 0x10000419, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x7126ae` | **INT_SUB** | `(unique, 0x1000041d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 566 | `0x7126ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 567 | `0x7126ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7126af` | **CBRANCH** | `` | `(ram, 0x7127f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 569 | `0x7126b5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 570 | `0x7126b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x7126b8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000421, 4), (unique, 0x10000425, 4)` | Unsigned integer less-than (<) |
| 572 | `0x7126b8` | **CBRANCH** | `` | `(ram, 0x7127f3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 573 | `0x7126b8` | **CAST** | `(unique, 0x10000421, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 574 | `0x7126b8` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x7126be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000429, 4)` | Load value from memory address |
| 576 | `0x7126be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 577 | `0x7126be` | **CAST** | `(unique, 0x10000429, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x7126c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x7126c3` | **CBRANCH** | `` | `(ram, 0x7126fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x7126c5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 581 | `0x7126cb` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b03126f, 4)` | P-code operation |
| 582 | `0x7126cb` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 583 | `0x7126d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 584 | `0x7126d1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 585 | `0x7126d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 586 | `0x7126d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x7126d4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 588 | `0x7126d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 589 | `0x7126d9` | **CALLOTHER** | `(unique, 0x1000042d, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 590 | `0x7126d9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000042d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 591 | `0x7126dd` | **CALLOTHER** | `(unique, 0x10000437, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 592 | `0x7126dd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000437, 10)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x7126e1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 594 | `0x7126e5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 595 | `0x7126e7` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 596 | `0x7126e9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 597 | `0x7126e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 598 | `0x7126e9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7126e9` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7126e9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7126e9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7126e9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7126e9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7126e9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7126e9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7126e9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7126e9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7126e9` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7126e9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7126e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x7126ec` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 612 | `0x7126f0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x7126f2` | **FLOAT_SUB** | `(register, 0x1130, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 614 | `0x7126f6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1130, 10)` | P-code operation |
| 615 | `0x7126f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 616 | `0x7126f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7126f6` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7126f6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7126f6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7126f6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7126f6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7126f6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7126f6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7126f6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7126f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7126f6` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7126f6` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7126f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (ram, 0xb6f10c, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (ram, 0xc6a8a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7126fd` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x712703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x712706` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 643 | `0x71270c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 644 | `0x712718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 645 | `0x712718` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x71271b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x71271b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x71271e` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000254, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 649 | `0x71272e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000258, 4)` | Floating-point less-than |
| | | | | | |
| 650 | `0x712735` | **CBRANCH** | `` | `(ram, 0x71273f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 651 | `0x712739` | **COPY** | `(unique, 0x100002c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x71273f` | **MULTIEQUAL** | `(unique, 0x1000027c, 4)` | `(unique, 0x10000258, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 653 | `0x712743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x712746` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (unique, 0x1000027c, 4)` | Floating-point multiplication |
| | | | | | |
| 655 | `0x71274e` | **FLOAT_MULT** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (unique, 0x1000027c, 4)` | Floating-point multiplication |
| | | | | | |
| 656 | `0x712758` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0x17200, 4), (unique, 0x1000027c, 4)` | Floating-point multiplication |
| | | | | | |
| 657 | `0x712764` | **FLOAT_SUB** | `(unique, 0x1000028c, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000027c, 4)` | Floating-point subtraction |
| | | | | | |
| 658 | `0x712768` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 659 | `0x712768` | **FLOAT_MULT** | `(unique, 0x10000290, 4)` | `(unique, 0x1000028c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 660 | `0x712770` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x712770` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x1000028c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 662 | `0x712770` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x712777` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 664 | `0x712777` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x1000028c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x712781` | **FLOAT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x10000290, 4), (unique, 0x10000280, 4)` | Floating-point addition |
| | | | | | |
| 666 | `0x71278b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 667 | `0x71278b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x71278b` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x71278b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x71278b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x71278b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x71278b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x71278b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x71278b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x71278b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x71278b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x71278b` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x71278b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x712795` | **FLOAT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x10000294, 4), (unique, 0x10000284, 4)` | Floating-point addition |
| | | | | | |
| 680 | `0x7127a5` | **FLOAT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000298, 4), (unique, 0x10000288, 4)` | Floating-point addition |
| | | | | | |
| 681 | `0x7127a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 682 | `0x7127a9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7127a9` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7127a9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7127a9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7127a9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7127a9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7127a9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7127a9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7127a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7127a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7127a9` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7127a9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7127a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 695 | `0x7127b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100001f...` | Store value to memory address |
| 696 | `0x7127b6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7127b6` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7127b6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7127b6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7127b6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7127b6` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7127b6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7127b6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7127b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7127b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7127b6` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7127b6` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x60f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 708 | `0x7127b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x7127b9` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 710 | `0x7127bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x7127bd` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 712 | `0x7127bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 713 | `0x7127c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 714 | `0x7127c6` | **FLOAT_MULT** | `(unique, 0x10000264, 4)` | `(unique, 0x10000254, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 715 | `0x7127cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 716 | `0x7127cc` | **FLOAT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x1000025c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 717 | `0x7127cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x7127cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 719 | `0x7127cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7127cf` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7127cf` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7127cf` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7127cf` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7127cf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7127cf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7127cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7127cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7127cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7127cf` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7127cf` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x648, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7127cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 732 | `0x7127d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x7127d6` | **FLOAT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x10000260, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 734 | `0x7127d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 735 | `0x7127d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 736 | `0x7127d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7127d9` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7127d9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7127d9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7127d9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7127d9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7127d9` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7127d9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7127d9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7127d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7127d9` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7127d9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x665, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7127d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 749 | `0x7127e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 750 | `0x7127e0` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x10000264, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 751 | `0x7127e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 752 | `0x7127e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 753 | `0x7127e3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7127e3` | **INDIRECT** | `(ram, 0xb6f10c, 4)` | `(ram, 0xb6f10c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7127e3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7127e3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7127e3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7127e3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7127e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7127e3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7127e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7127e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7127e3` | **INDIRECT** | `(ram, 0xc6a8a4, 4)` | `(ram, 0xc6a8a4, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7127e3` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x682, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7127e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 766 | `0x7127e6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 767 | `0x7127ea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 768 | `0x7127ee` | **CALLOTHER** | `(unique, 0x10000441, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 769 | `0x7127ee` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000441, 10)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)