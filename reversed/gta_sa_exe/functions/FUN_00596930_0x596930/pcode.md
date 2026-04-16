_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00596930`

> **Function:** `FUN_00596930` | **Entry:** `0x596930` | **Total ops:** 3226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `FUN_00593120` | `0x593120` | — | [method.md](../FUN_00593120_0x593120/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005934e0` | `0x5934e0` | — | [method.md](../FUN_005934e0_0x5934e0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float[3] | float[3 | — |
| uint * | uint | — |
| float * | float | — |
| undefined1 * | undefined1 | — |
| float[2] | float[2 | — |
| char | char | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596941` | **INT_ADD** | `(unique, 0x10000b0a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x596941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x596941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x596944` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 4 | `0x596944` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x596944` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x596944` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x10000a86, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x596944` | **PIECE** | `(unique, 0x10000b16, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 8 | `0x596944` | **INT_RIGHT** | `(unique, 0x10000a86, 4)` | `(unique, 0x10000b12, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x596944` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| 10 | `0x596944` | **CAST** | `(unique, 0x10000b12, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x596944` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x59694c` | **INT_ADD** | `(unique, 0x10000b1a, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 13 | `0x59694c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x59694c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x59694c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x596951` | **INT_ADD** | `(unique, 0x10000b1e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 17 | `0x596951` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x596951` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x596951` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x596955` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 21 | `0x596955` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x596955` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x596955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x59695b` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x59695c` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x59695e` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 27 | `0x59695f` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x596978` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x59697d, 4)` | Direct copy/assignment of a value |
| 29 | `0x596978` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8)` | Direct function call |
| 30 | `0x596978` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x596978` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x596978` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x596978` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x596978` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x59697d` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x596981` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x596986` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x59698b` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x59698d` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x59698f` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x596992` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x596997` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x59699c, 4)` | Direct copy/assignment of a value |
| 43 | `0x596997` | **CALL** | `` | `(ram, 0x592aa0, 8)` | Direct function call |
| 44 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x10000abe, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(unique, 0x10000ace, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x7600, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x7600, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x596997` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x596997` | **COPY** | `(unique, 0x10000abe, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x596997` | **COPY** | `(unique, 0x10000ace, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5969a5` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5969a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5969ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x5969b1` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5969b3` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5969b5` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5969bc` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x5969c1, 4)` | Direct copy/assignment of a value |
| 63 | `0x5969bc` | **CALL** | `` | `(ram, 0x592aa0, 8)` | Direct function call |
| 64 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x10000ac2, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x10000ac6, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(unique, 0x10000ad2, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x7600, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x7600, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5969bc` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5969bc` | **COPY** | `(unique, 0x10000ac2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x5969bc` | **COPY** | `(unique, 0x10000ac6, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 76 | `0x5969bc` | **COPY** | `(unique, 0x10000ad2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5969ca` | **INT_ADD** | `(unique, 0x10000b26, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5969ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5969ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5969cd` | **INT_ADD** | `(unique, 0x10000b2a, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer addition |
| 81 | `0x5969cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5969cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5969d0` | **INT_ADD** | `(unique, 0x10000b2e, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 84 | `0x5969d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x5969d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5969d5` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Signed integer less-than-or-equal (<=) |
| 87 | `0x5969d5` | **CBRANCH** | `` | `(ram, 0x5969d9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5969d5` | **COPY** | `(unique, 0x10000aac, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5969d7` | **COPY** | `(unique, 0x10000aad, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5969d9` | **INT_ADD** | `(unique, 0x10000b32, 4)` | `(unique, 0x17200, 4), (const, 0xf, 4)` | Integer addition |
| 91 | `0x5969d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5969d9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000aac, 1), (unique, 0x10000aad, 1)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5969d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5969dc` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x5969e3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 96 | `0x5969e3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x5969e6` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 98 | `0x5969e7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x5969e9` | **INT_ADD** | `(unique, 0x10000b36, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 100 | `0x5969e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5969e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5969ee` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Signed integer less-than-or-equal (<=) |
| 103 | `0x5969ee` | **CBRANCH** | `` | `(ram, 0x5969f2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5969ee` | **COPY** | `(unique, 0x10000aae, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5969f0` | **COPY** | `(unique, 0x10000aaf, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5969f2` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 107 | `0x5969f2` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000aae, 1), (unique, 0x10000aaf, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x5969f9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 109 | `0x5969f9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x5969fc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 111 | `0x5969fd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x596a01` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000b3a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 113 | `0x596a01` | **CBRANCH** | `` | `(ram, 0x596a13, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x596a01` | **CAST** | `(unique, 0x10000b3a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x596a09` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000b46, 4)` | Signed integer less-than (<) |
| 116 | `0x596a09` | **CBRANCH** | `` | `(ram, 0x596a0f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x596a09` | **COPY** | `(unique, 0x10000afe, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 118 | `0x596a09` | **CAST** | `(unique, 0x10000b46, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x596a0f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x596a11` | **BRANCH** | `` | `(ram, 0x596a52, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x596a15` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000b3e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 122 | `0x596a15` | **CBRANCH** | `` | `(ram, 0x596a23, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x596a15` | **CAST** | `(unique, 0x10000b3e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x596a19` | **COPY** | `(stack, 0xfffffffffffffdf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x596a21` | **BRANCH** | `` | `(ram, 0x596a3c, 1)` | Unconditional jump to target address |
| 126 | `0x596a21` | **COPY** | `(unique, 0x10000af6, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x596a24` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x596a26` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x596a2b, 4)` | Direct copy/assignment of a value |
| 129 | `0x596a26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8)` | Direct function call |
| 130 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x596a26` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(unique, 0x10000ae6, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x596a26` | **COPY** | `(unique, 0x10000ae6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x596a2c` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x596a30` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x596a35, 4)` | Direct copy/assignment of a value |
| 143 | `0x596a30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8)` | Direct function call |
| 144 | `0x596a30` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x10000ade, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x596a30` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x9fd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x596a30` | **COPY** | `(unique, 0x10000ade, 4)` | `(unique, 0x10000b42, 4)` | Direct copy/assignment of a value |
| 156 | `0x596a30` | **CAST** | `(unique, 0x10000b42, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x596a38` | **COPY** | `(unique, 0x10000a9c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 158 | `0x596a38` | **COPY** | `(unique, 0x10000afa, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x596a3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000a9c, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x596a3c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x596a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x596a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x596a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x596a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x596a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x596a3c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000af6, 4), (unique, 0x10000afa, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x596a3e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000b4a, 4)` | Signed integer less-than (<) |
| 168 | `0x596a3e` | **CBRANCH** | `` | `(ram, 0x596a52, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x596a3e` | **COPY** | `(unique, 0x10000aea, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Direct copy/assignment of a value |
| 170 | `0x596a3e` | **CAST** | `(unique, 0x10000b4a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x596a40` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x596a42` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x596a45` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x596a47` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x596a49` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x596a4d` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x596a52, 4)` | Direct copy/assignment of a value |
| 177 | `0x596a4d` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 178 | `0x596a4d` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x10000ae2, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x596a4d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x596a4d` | **COPY** | `(unique, 0x10000aa0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 191 | `0x596a4d` | **COPY** | `(unique, 0x10000ae2, 4)` | `(unique, 0x10000b4e, 4)` | Direct copy/assignment of a value |
| 192 | `0x596a4d` | **COPY** | `(unique, 0x10000aee, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Direct copy/assignment of a value |
| 193 | `0x596a4d` | **CAST** | `(unique, 0x10000b4e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x596a52` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000aa0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x596a52` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x596a52` | **SUBPIECE** | `(register, 0x6, 2)` | `(unique, 0x10000a8a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 197 | `0x596a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x596a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x596a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x596a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x596a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x596a52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(unique, 0x10000aea, 4), (unique, 0x10000aee, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x596a52` | **INT_RIGHT** | `(unique, 0x10000a8a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x596a52` | **COPY** | `(unique, 0x10000a98, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x596a58` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000b52, 4)` | Signed integer less-than (<) |
| 206 | `0x596a58` | **CBRANCH** | `` | `(ram, 0x596a6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x596a58` | **CAST** | `(unique, 0x10000b52, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x596a5a` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x596a5c` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x596a5e` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x10000b56, 4)` | Direct copy/assignment of a value |
| 211 | `0x596a5e` | **CAST** | `(unique, 0x10000b56, 4)` | `(stack, 0xfffffffffffffdf0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x596a5f` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x596a61` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x596a66` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x596a6b, 4)` | Direct copy/assignment of a value |
| 215 | `0x596a66` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 216 | `0x596a66` | **INDIRECT** | `(register, 0x6, 2)` | `(const, 0x0, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x10000ada, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x596a66` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x596a66` | **COPY** | `(unique, 0x10000ab0, 2)` | `(register, 0x6, 2)` | Direct copy/assignment of a value |
| 229 | `0x596a66` | **COPY** | `(unique, 0x10000ada, 4)` | `(unique, 0x10000b5a, 4)` | Direct copy/assignment of a value |
| 230 | `0x596a66` | **CAST** | `(unique, 0x10000b5a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x596a6b` | **INT_ADD** | `(unique, 0x10000b5e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x596a6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x596a6b` | **MULTIEQUAL** | `(register, 0x6, 2)` | `(register, 0x6, 2), (unique, 0x10000ab0, 2)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x596a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x596a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x596a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x596a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x596a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x596a6b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x596a6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x596a6e` | **INT_ADD** | `(unique, 0x10000b62, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 242 | `0x596a6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x596a6e` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 244 | `0x596a6e` | **PIECE** | `(unique, 0x10000b66, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 245 | `0x596a6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b62, 4)` | Type cast without changing bit representation |
| 246 | `0x596a6e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000b66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x596a78` | **INT_ADD** | `(unique, 0x10000b6a, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 248 | `0x596a78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x596a78` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x596a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x596a7d` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x596a7f` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x596a86` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x596a8b, 4)` | Direct copy/assignment of a value |
| 254 | `0x596a86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8)` | Direct function call |
| 255 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x596a86` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 266 | `0x596a8b` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x596a8d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x596a92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x596a97` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x596a99` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x596a9b` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x596a9e` | **COPY** | `(stack, 0xfffffffffffffda0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x596aa3` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x596aa8, 4)` | Direct copy/assignment of a value |
| 274 | `0x596aa3` | **CALL** | `` | `(ram, 0x592aa0, 8)` | Direct function call |
| 275 | `0x596aa3` | **INDIRECT** | `(register, 0x6, 2)` | `(const, 0x0, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(register, 0x0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(unique, 0x10000ad6, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x7600, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x7600, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x596aa3` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x596aa3` | **COPY** | `(unique, 0x10000ad6, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x596aa8` | **INT_ADD** | `(unique, 0x10000b6e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 289 | `0x596aa8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x596aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x596aab` | **INT_ADD** | `(unique, 0x10000b72, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 292 | `0x596aab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x596aab` | **INT_SEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 294 | `0x596aab` | **PIECE** | `(unique, 0x10000b76, 4)` | `(register, 0x6, 2), (register, 0x4, 2)` | Concatenate two values into a larger one |
| 295 | `0x596aab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b72, 4)` | Type cast without changing bit representation |
| 296 | `0x596aab` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000b76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x596ab5` | **INT_ADD** | `(unique, 0x10000b7a, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 298 | `0x596ab5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x596ab5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x596ab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x596aba` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x596abc` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x596ac3` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x596ac8, 4)` | Direct copy/assignment of a value |
| 304 | `0x596ac3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8)` | Direct function call |
| 305 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(register, 0x4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x596ac3` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x596ac8` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x596aca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x596acf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x596ad4` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x596ad6` | **COPY** | `(stack, 0xfffffffffffffdac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x596ad8` | **COPY** | `(stack, 0xfffffffffffffda8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x596ada` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(unique, 0x10000a98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x596adf` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x596ae4, 4)` | Direct copy/assignment of a value |
| 324 | `0x596adf` | **CALL** | `` | `(ram, 0x592aa0, 8)` | Direct function call |
| 325 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(register, 0x0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(unique, 0x10000aca, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x7600, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x7600, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x596adf` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x596adf` | **COPY** | `(unique, 0x10000aca, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x596ae4` | **INT_ADD** | `(unique, 0x10000b7e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 338 | `0x596ae4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x596ae4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x596ae7` | **INT_ADD** | `(unique, 0x10000b82, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 341 | `0x596ae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x596ae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x596aea` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x596aed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 345 | `0x596aef` | **CBRANCH** | `` | `(ram, 0x596af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x596af1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 347 | `0x596af4` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x596af4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x596af6` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x596af8` | **COPY** | `(stack, 0xfffffffffffffdb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x596afa` | **COPY** | `(stack, 0xfffffffffffffdb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x596afc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x596b01` | **INT_ADD** | `(unique, 0x10000b86, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 354 | `0x596b01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x596b01` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 356 | `0x596b01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x596b08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x596b0d` | **COPY** | `(stack, 0xfffffffffffffda4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x596b10` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x596b12` | **COPY** | `(stack, 0xfffffffffffffd98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x596b14` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x596b17` | **COPY** | `(stack, 0xfffffffffffffd8c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x596b19` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x596b1d` | **COPY** | `(stack, 0xfffffffffffffd84, 4)` | `(const, 0x596b22, 4)` | Direct copy/assignment of a value |
| 365 | `0x596b1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x593120, 8)` | Direct function call |
| 366 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(register, 0x0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(register, 0x4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(unique, 0x7600, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(unique, 0x7600, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x596b1d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x596b22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x596b24` | **CBRANCH** | `` | `(ram, 0x596b5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x596b2a` | **INT_ADD** | `(unique, 0x10000b8a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 385 | `0x596b2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x596b2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x596b2d` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 388 | `0x596b32` | **INT_ADD** | `(unique, 0x10000b8e, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 389 | `0x596b32` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 390 | `0x596b32` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 391 | `0x596b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x596b3a` | **COPY** | `(stack, 0xfffffffffffffd84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x596b3c` | **COPY** | `(stack, 0xfffffffffffffd80, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x596b3e` | **INT2FLOAT** | `(unique, 0x10000283, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 395 | `0x596b47` | **FLOAT_SUB** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000283, 4), (const, 0x3fc00000, 4)` | Floating-point subtraction |
| | | | | | |
| 396 | `0x596b51` | **INT2FLOAT** | `(unique, 0x10000287, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 397 | `0x596b58` | **COPY** | `(stack, 0xfffffffffffffd74, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x596b5a` | **COPY** | `(stack, 0xfffffffffffffd70, 4)` | `(const, 0x596b5f, 4)` | Direct copy/assignment of a value |
| 399 | `0x596b5a` | **CALL** | `` | `(ram, 0x591e40, 8)` | Direct function call |
| 400 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(unique, 0x10000287, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(unique, 0x1000027f, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(register, 0x8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(register, 0x0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x596b5a` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x596b5f` | **INT_ADD** | `(unique, 0x10000b92, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 422 | `0x596b5f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 423 | `0x596b5f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 424 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd8...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x596b5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x596b5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x596b66` | **COPY** | `(stack, 0xfffffffffffffd84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x596b68` | **COPY** | `(stack, 0xfffffffffffffd80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x596b6a` | **COPY** | `(stack, 0xfffffffffffffd7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x596b6c` | **COPY** | `(stack, 0xfffffffffffffd78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x596b6e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x596b73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 446 | `0x596b78` | **COPY** | `(stack, 0xfffffffffffffd6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x596b7a` | **COPY** | `(stack, 0xfffffffffffffd68, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x596b7c` | **COPY** | `(stack, 0xfffffffffffffd64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x596b7e` | **COPY** | `(stack, 0xfffffffffffffd60, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 450 | `0x596b80` | **COPY** | `(stack, 0xfffffffffffffd5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x596b83` | **COPY** | `(stack, 0xfffffffffffffd54, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x596b85` | **COPY** | `(stack, 0xfffffffffffffd50, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x596b89` | **COPY** | `(stack, 0xfffffffffffffd4c, 4)` | `(const, 0x596b8e, 4)` | Direct copy/assignment of a value |
| 454 | `0x596b89` | **CALL** | `` | `(ram, 0x593120, 8)` | Direct function call |
| 455 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(register, 0x8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(unique, 0x7600, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(unique, 0x7600, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x596b89` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x596b8e` | **INT_ADD** | `(unique, 0x10000b96, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 486 | `0x596b8e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 487 | `0x596b8e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 488 | `0x596b8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x596b95` | **COPY** | `(stack, 0xfffffffffffffd4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x596b97` | **COPY** | `(stack, 0xfffffffffffffd48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x596b99` | **COPY** | `(stack, 0xfffffffffffffd44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x596b9b` | **COPY** | `(stack, 0xfffffffffffffd40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 493 | `0x596b9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x596ba2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x596ba7` | **COPY** | `(stack, 0xfffffffffffffd34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x596ba9` | **COPY** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x596bab` | **COPY** | `(stack, 0xfffffffffffffd2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x596bad` | **COPY** | `(stack, 0xfffffffffffffd28, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x596baf` | **COPY** | `(stack, 0xfffffffffffffd24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x596bb2` | **COPY** | `(stack, 0xfffffffffffffd1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x596bb4` | **COPY** | `(stack, 0xfffffffffffffd18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x596bb8` | **COPY** | `(stack, 0xfffffffffffffd14, 4)` | `(const, 0x596bbd, 4)` | Direct copy/assignment of a value |
| 503 | `0x596bb8` | **CALL** | `` | `(ram, 0x593120, 8)` | Direct function call |
| 504 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd18, 4)` | `(stack, 0xfffffffffffffd18, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd1c, 4)` | `(stack, 0xfffffffffffffd1c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(register, 0x8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd24, 4)` | `(stack, 0xfffffffffffffd24, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(unique, 0x7600, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(unique, 0x7600, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x596bb8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x596bbd` | **INT_ADD** | `(unique, 0x10000b9a, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 549 | `0x596bbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 550 | `0x596bbd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 551 | `0x596bbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x596bc4` | **COPY** | `(stack, 0xfffffffffffffd14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x596bc6` | **COPY** | `(stack, 0xfffffffffffffd10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x596bc8` | **COPY** | `(stack, 0xfffffffffffffd0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x596bca` | **COPY** | `(stack, 0xfffffffffffffd08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x596bcc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x596bd1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 558 | `0x596bd8` | **COPY** | `(stack, 0xfffffffffffffcf8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x596bdc` | **COPY** | `(stack, 0xfffffffffffffcf0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x596be7` | **CALL** | `` | `(ram, 0x593120, 8), (const, 0x4, 4), (const, 0x6, 4), (re...` | Direct function call |
| 561 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(stack, 0xfffffffffffffcf0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd04, 4)` | `(unique, 0x7600, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 4)` | `(stack, 0xfffffffffffffd08, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd0c, 4)` | `(stack, 0xfffffffffffffd0c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(stack, 0xfffffffffffffd10, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd18, 4)` | `(stack, 0xfffffffffffffd18, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd1c, 4)` | `(stack, 0xfffffffffffffd1c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd24, 4)` | `(stack, 0xfffffffffffffd24, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x596be7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x596bec` | **INT_ADD** | `(unique, 0x10000b9e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 612 | `0x596bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x596bec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x596bef` | **INT_ADD** | `(unique, 0x10000ba2, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 615 | `0x596bef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 616 | `0x596bef` | **INT_SEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 617 | `0x596bef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ba2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x596bf9` | **INT_ADD** | `(unique, 0x10000ba6, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 619 | `0x596bf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 620 | `0x596bf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ba6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 621 | `0x596c07` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5911e0, 8), (const, 0x4, 4), (const, 0x1, 4), (re...` | Direct function call |
| 622 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(stack, 0xfffffffffffffcf0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(stack, 0xfffffffffffffcf8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd04, 4)` | `(stack, 0xfffffffffffffd04, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 4)` | `(stack, 0xfffffffffffffd08, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd0c, 4)` | `(stack, 0xfffffffffffffd0c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(stack, 0xfffffffffffffd10, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(stack, 0xfffffffffffffd14, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd18, 4)` | `(stack, 0xfffffffffffffd18, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd1c, 4)` | `(stack, 0xfffffffffffffd1c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd24, 4)` | `(stack, 0xfffffffffffffd24, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd2c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(stack, 0xfffffffffffffd34, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(stack, 0xfffffffffffffd3c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(stack, 0xfffffffffffffd44, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(stack, 0xfffffffffffffd48, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(stack, 0xfffffffffffffd4c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(stack, 0xfffffffffffffd50, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(stack, 0xfffffffffffffd54, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(stack, 0xfffffffffffffd58, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(stack, 0xfffffffffffffd5c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd60, 4)` | `(stack, 0xfffffffffffffd60, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd64, 4)` | `(stack, 0xfffffffffffffd64, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd68, 4)` | `(stack, 0xfffffffffffffd68, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd6c, 4)` | `(stack, 0xfffffffffffffd6c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd70, 4)` | `(stack, 0xfffffffffffffd70, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd74, 4)` | `(stack, 0xfffffffffffffd74, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd78, 4)` | `(stack, 0xfffffffffffffd78, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd7c, 4)` | `(stack, 0xfffffffffffffd7c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd8c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd94, 4)` | `(stack, 0xfffffffffffffd94, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffda4, 4)` | `(stack, 0xfffffffffffffda4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffda8, 4)` | `(stack, 0xfffffffffffffda8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffdac, 4)` | `(stack, 0xfffffffffffffdac, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x596c07` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x596c10` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x596c15` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x596c15` | **COPY** | `(unique, 0x10000aa4, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x596c1c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 676 | `0x596c1c` | **CBRANCH** | `` | `(ram, 0x596c1e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 677 | `0x596c1c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 678 | `0x596c1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 679 | `0x596c1c` | **BRANCH** | `` | `(ram, 0x596c1c, 1)` | Unconditional jump to target address |
| 680 | `0x596c1c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x596c1c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000aa4, 4), (unique, 0x10000aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x596c1c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 683 | `0x596c1c` | **COPY** | `(unique, 0x10000aa8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x596c1e` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(unique, 0x100006bb, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 685 | `0x596c27` | **COPY** | `(stack, 0xfffffffffffffcfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x596c33` | **INT_SLESS** | `(unique, 0x100005ce, 1)` | `(unique, 0x10000baa, 4), (stack, 0xfffffffffffffcf0, 4)` | Signed integer less-than (<) |
| 687 | `0x596c33` | **CBRANCH** | `` | `(ram, 0x596c8c, 1), (unique, 0x100005ce, 1)` | Conditional branch based on boolean condition |
| 688 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100005cf, 4)` | `(stack, 0xfffffffffffffcfc, 4), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100005f3, 4)` | `(unique, 0x10000b02, 4), (stack, 0xfffffffffffffcf0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100005f7, 4)` | `(stack, 0xfffffffffffffcf8, 4), (stack, 0xfffffffffffffcf...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100005fb, 4)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd0...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100005ff, 4)` | `(stack, 0xfffffffffffffd08, 4), (stack, 0xfffffffffffffd0...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000603, 4)` | `(stack, 0xfffffffffffffd0c, 4), (stack, 0xfffffffffffffd0...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000607, 4)` | `(stack, 0xfffffffffffffd10, 4), (stack, 0xfffffffffffffd1...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000060b, 4)` | `(stack, 0xfffffffffffffd14, 4), (stack, 0xfffffffffffffd1...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000060f, 4)` | `(stack, 0xfffffffffffffd18, 4), (stack, 0xfffffffffffffd1...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000613, 4)` | `(stack, 0xfffffffffffffd1c, 4), (stack, 0xfffffffffffffd1...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000617, 4)` | `(stack, 0xfffffffffffffd20, 4), (stack, 0xfffffffffffffd2...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000061b, 4)` | `(stack, 0xfffffffffffffd24, 4), (stack, 0xfffffffffffffd2...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000061f, 4)` | `(stack, 0xfffffffffffffd28, 4), (stack, 0xfffffffffffffd2...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000623, 4)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd2...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000627, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000062b, 4)` | `(stack, 0xfffffffffffffd34, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000062f, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000633, 4)` | `(stack, 0xfffffffffffffd3c, 4), (stack, 0xfffffffffffffd3...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000637, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd4...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000063b, 4)` | `(stack, 0xfffffffffffffd44, 4), (stack, 0xfffffffffffffd4...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000063f, 4)` | `(stack, 0xfffffffffffffd48, 4), (stack, 0xfffffffffffffd4...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000643, 4)` | `(stack, 0xfffffffffffffd4c, 4), (stack, 0xfffffffffffffd4...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000647, 4)` | `(stack, 0xfffffffffffffd50, 4), (stack, 0xfffffffffffffd5...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000064b, 4)` | `(stack, 0xfffffffffffffd54, 4), (stack, 0xfffffffffffffd5...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000064f, 4)` | `(stack, 0xfffffffffffffd58, 4), (stack, 0xfffffffffffffd5...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000653, 4)` | `(stack, 0xfffffffffffffd5c, 4), (stack, 0xfffffffffffffd5...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000657, 4)` | `(stack, 0xfffffffffffffd60, 4), (stack, 0xfffffffffffffd6...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000065b, 4)` | `(stack, 0xfffffffffffffd64, 4), (stack, 0xfffffffffffffd6...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000065f, 4)` | `(stack, 0xfffffffffffffd68, 4), (stack, 0xfffffffffffffd6...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000663, 4)` | `(stack, 0xfffffffffffffd6c, 4), (stack, 0xfffffffffffffd6...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000667, 4)` | `(stack, 0xfffffffffffffd70, 4), (stack, 0xfffffffffffffd7...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000066b, 4)` | `(stack, 0xfffffffffffffd74, 4), (stack, 0xfffffffffffffd7...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000066f, 4)` | `(stack, 0xfffffffffffffd78, 4), (stack, 0xfffffffffffffd7...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000673, 4)` | `(stack, 0xfffffffffffffd7c, 4), (stack, 0xfffffffffffffd7...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000677, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd8...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000067b, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd8...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000067f, 4)` | `(stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd8...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000683, 4)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd8...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000687, 4)` | `(stack, 0xfffffffffffffd90, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000068b, 4)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000068f, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000693, 4)` | `(stack, 0xfffffffffffffd9c, 4), (stack, 0xfffffffffffffd9...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x10000697, 4)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000069b, 4)` | `(stack, 0xfffffffffffffda4, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x1000069f, 4)` | `(stack, 0xfffffffffffffda8, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006a3, 4)` | `(stack, 0xfffffffffffffdac, 4), (stack, 0xfffffffffffffda...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006a7, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006ab, 4)` | `(stack, 0xfffffffffffffdb4, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006af, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006b3, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006b7, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x596c33` | **MULTIEQUAL** | `(unique, 0x100006bb, 4)` | `(register, 0x14, 4), (unique, 0x100005ca, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x596c33` | **COPY** | `(unique, 0x10000b02, 4)` | `(stack, 0xfffffffffffffcf0, 4)` | Direct copy/assignment of a value |
| 741 | `0x596c33` | **CAST** | `(unique, 0x10000baa, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x596c37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd0c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 743 | `0x596c3c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffd04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 744 | `0x596c4d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x592aa0, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| 745 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffcf0, 4)` | `(unique, 0x100005f3, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffcf4, 4)` | `(unique, 0x10000ab2, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffcf8, 4)` | `(unique, 0x100005f7, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffcfc, 4)` | `(unique, 0x100005cf, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd04, 4)` | `(unique, 0x100005fb, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd08, 4)` | `(unique, 0x100005ff, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd0c, 4)` | `(unique, 0x10000603, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd10, 4)` | `(unique, 0x10000607, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd14, 4)` | `(unique, 0x1000060b, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd18, 4)` | `(unique, 0x1000060f, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd1c, 4)` | `(unique, 0x10000613, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 4)` | `(unique, 0x10000617, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd24, 4)` | `(unique, 0x1000061b, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 4)` | `(unique, 0x1000061f, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd2c, 4)` | `(unique, 0x10000623, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(unique, 0x10000627, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 4)` | `(unique, 0x1000062b, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(unique, 0x1000062f, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 4)` | `(unique, 0x10000633, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(unique, 0x10000637, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd44, 4)` | `(unique, 0x1000063b, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd48, 4)` | `(unique, 0x1000063f, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd4c, 4)` | `(unique, 0x10000643, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd50, 4)` | `(unique, 0x10000647, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd54, 4)` | `(unique, 0x1000064b, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd58, 4)` | `(unique, 0x1000064f, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x596c4d` | **INDIRECT** | `(stack, 0xfffffffffffffd5c, 4)` | `(unique, 0x10000653, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)