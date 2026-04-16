_Part 1 of 14_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0054ba60`

> **Function:** `FUN_0054ba60` | **Entry:** `0x54ba60` | **Total ops:** 12467

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534290` | `0x534290` | — | [method.md](../FUN_00534290_0x534290/method.md) | No |
| `FUN_005344b0` | `0x5344b0` | — | [method.md](../FUN_005344b0_0x5344b0/method.md) | No |
| `FUN_00532d40` | `0x532d40` | — | [method.md](../FUN_00532d40_0x532d40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00548680` | `0x548680` | — | [method.md](../FUN_00548680_0x548680/method.md) | No |
| `FUN_005428c0` | `0x5428c0` | — | [method.md](../FUN_005428c0_0x5428c0/method.md) | No |
| `thunk_FUN_0040974f` | `0x54a2c0` | — | [method.md](../thunk_FUN_0040974f_0x54a2c0/method.md) | No |
| `FUN_0055eb50` | `0x55eb50` | — | [method.md](../FUN_0055eb50_0x55eb50/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `thunk_FUN_015619f0` | `0x4633e0` | — | [method.md](../thunk_FUN_015619f0_0x4633e0/method.md) | No |
| `FUN_005454c0` | `0x5454c0` | — | [method.md](../FUN_005454c0_0x5454c0/method.md) | No |
| `FUN_00545980` | `0x545980` | — | [method.md](../FUN_00545980_0x545980/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f0360` | `0x5f0360` | — | [method.md](../FUN_005f0360_0x5f0360/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `thunk_FUN_0040191e` | `0x5a0d90` | — | [method.md](../thunk_FUN_0040191e_0x5a0d90/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `thunk_FUN_01569420` | `0x423fc0` | — | [method.md](../thunk_FUN_01569420_0x423fc0/method.md) | No |
| `FUN_00401f74` | `0x401f74` | — | [method.md](../FUN_00401f74_0x401f74/method.md) | No |
| `FUN_00544d50` | `0x544d50` | — | [method.md](../FUN_00544d50_0x544d50/method.md) | No |
| `FUN_00543890` | `0x543890` | — | [method.md](../FUN_00543890_0x543890/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `FUN_004119d0` | `0x4119d0` | — | [method.md](../FUN_004119d0_0x4119d0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| char | char | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| void * | void | — |
| undefined * | undefined | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ba60` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x54ba68` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ca33, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x54ba6d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x54ba6d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x54ba80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000bcf, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x54ba80` | **INT_AND** | `(unique, 0x10000bcf, 4)` | `(ram, 0xb73c90, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x54ba88` | **CBRANCH** | `` | `(ram, 0x54ba91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x54ba8a` | **INT_OR** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x54ba91` | **INT_ADD** | `(unique, 0x100012cc, 4)` | `(unique, 0x100012c8, 4), (const, 0x22, 4)` | Integer addition |
| 9 | `0x54ba91` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x54ba91` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x54ba91` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x54ba91` | **CAST** | `(unique, 0x100012c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x54ba91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x54ba95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 15 | `0x54ba95` | **PTRSUB** | `(unique, 0x10000d0a, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x54ba95` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d0a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x54ba9e` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x54baa2` | **COPY** | `(stack, 0xfffffffffffffe39, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x54baa6` | **COPY** | `(stack, 0xfffffffffffffe3a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x54baaa` | **COPY** | `(stack, 0xfffffffffffffe23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x54baae` | **INT_ADD** | `(unique, 0x100012d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x54baae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x54baae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x54bab1` | **INT_ADD** | `(unique, 0x100012d4, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 25 | `0x54bab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x54bab1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x54bab4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x54bac5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x54baca` | **COPY** | `(stack, 0xfffffffffffffe24, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x54bad2` | **COPY** | `(stack, 0xfffffffffffffe2c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x54bada` | **COPY** | `(stack, 0xfffffffffffffe3b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x54bade` | **CALL** | `` | `(ram, 0x534290, 8), (unique, 0x7f00, 4)` | Direct function call |
| 33 | `0x54bade` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x54bade` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x54bade` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x54bade` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x54bade` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x54bade` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x54bade` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x54bade` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x54bade` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10001184, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x17200, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x54bade` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x54bade` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x54bade` | **COPY** | `(unique, 0x10001184, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x54baee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100012d8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 109 | `0x54baee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x54baee` | **CAST** | `(unique, 0x100012d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x54baf1` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 112 | `0x54baf2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x54baf9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100012dc, 4)` | Signed integer less-than (<) |
| 114 | `0x54baf9` | **CBRANCH** | `` | `(ram, 0x54bb00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 115 | `0x54baf9` | **CAST** | `(unique, 0x100012dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x54bafb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x54bb00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x54bb0b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100012e0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 119 | `0x54bb0b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x54bb0b` | **CAST** | `(unique, 0x100012e0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x54bb0e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 122 | `0x54bb0f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x54bb14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100012e4, 4)` | Signed integer less-than (<) |
| 124 | `0x54bb14` | **CBRANCH** | `` | `(ram, 0x54bb1b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 125 | `0x54bb14` | **CAST** | `(unique, 0x100012e4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x54bb16` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x54bb1b` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer multiplication |
| 128 | `0x54bb1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x54bb1e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 130 | `0x54bb20` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 131 | `0x54bb23` | **PTRSUB** | `(unique, 0x10000d4a, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x54bb23` | **INT_MULT** | `(unique, 0x10000d5e, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 133 | `0x54bb23` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d4a, 4), (unique, 0x10000d5e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x54bb2a` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x54bb2d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 136 | `0x54bb37` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 137 | `0x54bb3c` | **PTRSUB** | `(unique, 0x10000d4e, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x54bb3c` | **INT_MULT** | `(unique, 0x10000d66, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 139 | `0x54bb3c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000d4e, 4), (unique, 0x10000d66, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x54bb4a` | **COPY** | `(unique, 0x100011f8, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x54bb50` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 142 | `0x54bb50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (unique, 0x1000103f, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x54bb50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x10001036, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (unique, 0x10001043, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (unique, 0x10001047, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (unique, 0x1000104b, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (unique, 0x1000104f, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (unique, 0x10001053, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (unique, 0x10001057, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (unique, 0x10001058, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10001059, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x54bb50` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (unique, 0x1000105b, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (unique, 0x1000105f, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (unique, 0x10001060, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10001061, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10001065, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10001069, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (unique, 0x1000106d, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (unique, 0x1000106e, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (unique, 0x10001072, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (unique, 0x10001073, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (unique, 0x10001074, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (unique, 0x10001075, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (unique, 0x10001079, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (unique, 0x10001081, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (unique, 0x10001085, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10001089, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (unique, 0x1000108d, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0x10001091, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0x10001095, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (unique, 0x10001099, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (unique, 0x1000109d, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (unique, 0x100010a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (unique, 0x100010a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (unique, 0x100010a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (unique, 0x100010ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (unique, 0x100010b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x100010b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (unique, 0x100010b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0x100010bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0x100010c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x100010c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (unique, 0x100010c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x6f00, 4), (unique, 0x100010cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (unique, 0x100010d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x100010d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x100010d9, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (unique, 0x100010dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x100010e1, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (unique, 0x100010e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x100010e9, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x100010ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x100010f1, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x100010f5, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x100010f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x100010fd, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x10001101, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x10001105, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10001109, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x1000110d, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10001111, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x10001115, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10001119, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100011f8, 4), (unique, 0x1000111d, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10001121, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001125, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10001129, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x1000112d, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10001131, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10001135, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10001139, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000113d, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10001141, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10001145, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10001149, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000114d, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10001151, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x54bb50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10001155, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x54bb5d` | **BRANCHIND** | `` | `(register, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| 221 | `0x54bb5d` | **COPY** | `(unique, 0x100011ec, 4)` | `(stack, 0xfffffffffffffe4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x54bb6b` | **BRANCH** | `` | `(ram, 0x54bb7f, 1)` | Unconditional jump to target address |
| 223 | `0x54bb6b` | **COPY** | `(unique, 0x100011e8, 4)` | `(stack, 0xfffffffffffffe9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x54bb71` | **BRANCH** | `` | `(ram, 0x54bb83, 1)` | Unconditional jump to target address |
| 225 | `0x54bb71` | **COPY** | `(unique, 0x100011f0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x54bb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x54bb7a` | **BRANCH** | `` | `(ram, 0x54bb83, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x54bb7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x54bb83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x100011ec, 4), (unique, 0x100011f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x54bb87` | **LOAD** | `(unique, 0x100012e8, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffe4c, 4)` | Load value from memory address |
| 231 | `0x54bb87` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x54bb89` | **INT_NOTEQUAL** | `(unique, 0x1000103e, 1)` | `(unique, 0x1000103a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x54bb8b` | **CBRANCH** | `` | `(ram, 0x54cfac, 1), (unique, 0x1000103e, 1)` | Conditional branch based on boolean condition |
| 234 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001036, 4)` | `(unique, 0x100011fc, 4), (unique, 0x10001200, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000103a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000103f, 4)` | `(unique, 0x1000124c, 4), (unique, 0x10001250, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001043, 4)` | `(ram, 0x8cd7a8, 4), (unique, 0x10001043, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001047, 4)` | `(ram, 0x8cd7ac, 4), (unique, 0x10001047, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000104b, 4)` | `(ram, 0x8cd7b0, 4), (unique, 0x1000104b, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000104f, 4)` | `(ram, 0x8cd7b4, 4), (unique, 0x1000104f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001053, 4)` | `(ram, 0xb73c90, 4), (unique, 0x10001053, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001057, 1)` | `(ram, 0xb7cd6c, 1), (unique, 0x10001057, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001058, 1)` | `(ram, 0xb7cd72, 1), (unique, 0x10001058, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001059, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10001059, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000105b, 4)` | `(ram, 0xffdff000, 4), (unique, 0x1000105b, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000105f, 1)` | `(stack, 0xfffffffffffffe22, 1), (unique, 0x1000105f, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001060, 1)` | `(stack, 0xfffffffffffffe23, 1), (unique, 0x10001060, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001061, 4)` | `(stack, 0xfffffffffffffe24, 4), (unique, 0x10001061, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001065, 4)` | `(stack, 0xfffffffffffffe28, 4), (unique, 0x10001065, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001069, 4)` | `(stack, 0xfffffffffffffe2c, 4), (unique, 0x10001069, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000106d, 1)` | `(stack, 0xfffffffffffffe33, 1), (unique, 0x1000106d, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000106e, 4)` | `(stack, 0xfffffffffffffe34, 4), (unique, 0x1000106e, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001072, 1)` | `(stack, 0xfffffffffffffe39, 1), (unique, 0x10001072, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001073, 1)` | `(stack, 0xfffffffffffffe3a, 1), (unique, 0x10001073, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001074, 1)` | `(stack, 0xfffffffffffffe3b, 1), (unique, 0x10001074, 1), ...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001075, 4)` | `(stack, 0xfffffffffffffe40, 4), (unique, 0x10001075, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001079, 4)` | `(unique, 0x1000129c, 4), (unique, 0x100012a0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000107d, 4)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x1000107d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001081, 4)` | `(stack, 0xfffffffffffffe50, 4), (unique, 0x10001081, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001085, 4)` | `(stack, 0xfffffffffffffe54, 4), (unique, 0x10001085, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001089, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10001089, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000108d, 4)` | `(stack, 0xfffffffffffffe5c, 4), (unique, 0x1000108d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001091, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0x10001091, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001095, 4)` | `(stack, 0xfffffffffffffe64, 4), (unique, 0x10001095, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001099, 4)` | `(stack, 0xfffffffffffffe68, 4), (unique, 0x10001099, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000109d, 4)` | `(stack, 0xfffffffffffffe6c, 4), (unique, 0x1000109d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010a1, 4)` | `(stack, 0xfffffffffffffe70, 4), (unique, 0x100010a1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010a5, 4)` | `(stack, 0xfffffffffffffe74, 4), (unique, 0x100010a5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010a9, 4)` | `(stack, 0xfffffffffffffe78, 4), (unique, 0x100010a9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010ad, 4)` | `(stack, 0xfffffffffffffe7c, 4), (unique, 0x100010ad, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010b1, 4)` | `(stack, 0xfffffffffffffe80, 4), (unique, 0x100010b1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010b5, 4)` | `(stack, 0xfffffffffffffe84, 4), (unique, 0x100010b5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010b9, 4)` | `(stack, 0xfffffffffffffe88, 4), (unique, 0x100010b9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010bd, 4)` | `(stack, 0xfffffffffffffe8c, 4), (unique, 0x100010bd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010c1, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0x100010c1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010c5, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x100010c5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010c9, 4)` | `(stack, 0xfffffffffffffe98, 4), (unique, 0x100010c9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010cd, 4)` | `(stack, 0xfffffffffffffe9c, 4), (unique, 0x100010cd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010d1, 4)` | `(stack, 0xfffffffffffffea0, 4), (unique, 0x100010d1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010d5, 4)` | `(stack, 0xfffffffffffffea4, 4), (unique, 0x100010d5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010d9, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x100010d9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010dd, 4)` | `(stack, 0xfffffffffffffeac, 4), (unique, 0x100010dd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010e1, 4)` | `(stack, 0xfffffffffffffeb0, 4), (unique, 0x100010e1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010e5, 4)` | `(stack, 0xfffffffffffffeb4, 4), (unique, 0x100010e5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010e9, 4)` | `(stack, 0xfffffffffffffebc, 4), (unique, 0x100010e9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010ed, 4)` | `(stack, 0xfffffffffffffec0, 4), (unique, 0x100010ed, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010f1, 4)` | `(stack, 0xfffffffffffffec4, 4), (unique, 0x100010f1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010f5, 4)` | `(stack, 0xfffffffffffffec8, 4), (unique, 0x100010f5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010f9, 4)` | `(stack, 0xfffffffffffffecc, 4), (unique, 0x100010f9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x100010fd, 4)` | `(stack, 0xfffffffffffffed0, 4), (unique, 0x100010fd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001101, 4)` | `(stack, 0xfffffffffffffed4, 4), (unique, 0x10001101, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001105, 4)` | `(stack, 0xfffffffffffffed8, 4), (unique, 0x10001105, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001109, 4)` | `(stack, 0xfffffffffffffedc, 4), (unique, 0x10001109, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000110d, 4)` | `(stack, 0xfffffffffffffee0, 4), (unique, 0x1000110d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001111, 4)` | `(stack, 0xfffffffffffffee4, 4), (unique, 0x10001111, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001115, 4)` | `(stack, 0xfffffffffffffee8, 4), (unique, 0x10001115, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001119, 4)` | `(stack, 0xfffffffffffffeec, 4), (unique, 0x10001119, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000111d, 4)` | `(stack, 0xfffffffffffffef0, 4), (unique, 0x1000111d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001121, 4)` | `(stack, 0xfffffffffffffefc, 4), (unique, 0x10001121, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001125, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10001125, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001129, 4)` | `(stack, 0xffffffffffffff04, 4), (unique, 0x10001129, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000112d, 4)` | `(stack, 0xffffffffffffff08, 4), (unique, 0x1000112d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001131, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x10001131, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001135, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x10001135, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001139, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x10001139, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000113d, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x1000113d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001141, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10001141, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001145, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10001145, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001149, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x10001149, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x1000114d, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000114d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001151, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10001151, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x54bb8b` | **MULTIEQUAL** | `(unique, 0x10001155, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10001155, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x54bb8b` | **COPY** | `(unique, 0x100011fc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 314 | `0x54bb8b` | **COPY** | `(unique, 0x1000124c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 315 | `0x54bb8b` | **COPY** | `(unique, 0x1000129c, 4)` | `(stack, 0xfffffffffffffe48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x54bb91` | **LOAD** | `(unique, 0x100012ec, 4)` | `(const, 0x1a1, 4), (unique, 0x1000103a, 4)` | Load value from memory address |
| 317 | `0x54bb91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x54bb93` | **LOAD** | `(unique, 0x100012f0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x54bb93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000103a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x54bb93` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100012f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x54bb96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100012f4, 4)` | Load value from memory address |
| 322 | `0x54bb96` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 323 | `0x54bb96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x54bb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x54bb96` | **CAST** | `(unique, 0x100012f4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x54bba1` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 327 | `0x54bba1` | **COPY** | `(unique, 0x10001200, 4)` | `(unique, 0x10001036, 4)` | Direct copy/assignment of a value |
| 328 | `0x54bba1` | **COPY** | `(unique, 0x10001250, 4)` | `(unique, 0x1000111d, 4)` | Direct copy/assignment of a value |
| 329 | `0x54bba1` | **COPY** | `(unique, 0x100012a0, 4)` | `(unique, 0x10001079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x54bba7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 331 | `0x54bba9` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 332 | `0x54bba9` | **COPY** | `(unique, 0x10001204, 4)` | `(unique, 0x10001036, 4)` | Direct copy/assignment of a value |
| 333 | `0x54bba9` | **COPY** | `(unique, 0x100012a4, 4)` | `(unique, 0x10001079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x54bbaf` | **LOAD** | `(unique, 0x10001178, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x54bbaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 336 | `0x54bbaf` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10001178, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 337 | `0x54bbb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10001059, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x54bbba` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 339 | `0x54bbba` | **COPY** | `(unique, 0x10001208, 4)` | `(unique, 0x10001036, 4)` | Direct copy/assignment of a value |
| 340 | `0x54bbba` | **COPY** | `(unique, 0x100012a8, 4)` | `(unique, 0x10001079, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x54bbc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x54bbd2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5344b0, 8), (unique, 0x7f00, 4), (unique, 0x10001...` | Direct function call |
| 343 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(unique, 0x10001043, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(unique, 0x10001047, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(unique, 0x1000104b, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(unique, 0x1000104f, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(unique, 0x10001053, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x10001057, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(unique, 0x10001058, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10001059, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x54bbd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000105b, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(unique, 0x1000105f, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(unique, 0x10001060, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(unique, 0x10001061, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(unique, 0x10001065, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(unique, 0x10001069, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(unique, 0x1000106d, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(unique, 0x1000106e, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(unique, 0x10001072, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(unique, 0x10001073, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(unique, 0x10001074, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(unique, 0x10001075, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x10001079, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x1000107d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10001081, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x10001085, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10001089, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x1000108d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10001091, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10001095, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10001099, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x1000109d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x100010a1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x100010a5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x100010a9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x100010ad, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x100010b1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x100010b5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x100010b9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x100010bd, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x100010c1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x100010c5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x100010c9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x100010cd, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x100010d1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x100010d5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x100010d9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x100010dd, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x100010e1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x100010e5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x100011f4, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x100010e9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x100010ed, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x100010f1, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100010f5, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100010f9, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x100010fd, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10001101, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10001105, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x10001109, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000110d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10001111, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10001115, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x10001119, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000111d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x17200, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10001121, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10001125, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10001129, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000112d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10001131, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10001135, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10001139, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000113d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10001141, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x54bbd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10001145, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10001149, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000114d, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10001151, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10001155, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x54bbd2` | **COPY** | `(unique, 0x100011f4, 4)` | `(unique, 0x10001036, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x54bbd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x54bbd9` | **CBRANCH** | `` | `(ram, 0x54cf54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x54bbdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x54bbdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 426 | `0x54bbe2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| | | | | | |
| 427 | `0x54bbe7` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x54bbec` | **COPY** | `(stack, 0xfffffffffffffe39, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x54bbf1` | **COPY** | `(stack, 0xfffffffffffffe3a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x54bbf6` | **COPY** | `(stack, 0xfffffffffffffe23, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x54bbfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 432 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x54bbfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x54bbfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x54bbfe` | **INT_ADD** | `(unique, 0x100012fc, 4)` | `(unique, 0x100012f8, 4), (const, 0x36, 4)` | Integer addition |
| 443 | `0x54bbfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x54bbfe` | **CAST** | `(unique, 0x100012f8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 445 | `0x54bbfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100012fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x54bc01` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 447 | `0x54bc04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x54bc09` | **CBRANCH** | `` | `(ram, 0x54bcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x54bc0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000021e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 450 | `0x54bc0f` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 451 | `0x54bc0f` | **INT_AND** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 452 | `0x54bc12` | **COPY** | `(stack, 0xfffffffffffffe39, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x54bc17` | **CBRANCH** | `` | `(ram, 0x54bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x54bc19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x54bc19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 456 | `0x54bc1c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10001304, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 457 | `0x54bc1c` | **CAST** | `(unique, 0x10001304, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x54bc1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000bdb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 459 | `0x54bc1f` | **INT_AND** | `(unique, 0x10000bdb, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 460 | `0x54bc21` | **CBRANCH** | `` | `(ram, 0x54bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x54bc27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000222, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 462 | `0x54bc27` | **INT_AND** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| 463 | `0x54bc27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x54bc27` | **COPY** | `(unique, 0x10000cf9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x54bc2a` | **CBRANCH** | `` | `(ram, 0x54bc4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x54bc2c` | **INT_ADD** | `(unique, 0x1000130c, 4)` | `(unique, 0x10001308, 4), (const, 0x36, 4)` | Integer addition |
| 467 | `0x54bc2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x54bc2c` | **CAST** | `(unique, 0x10001308, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 469 | `0x54bc2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000130c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x54bc2f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 471 | `0x54bc32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x54bc35` | **CBRANCH** | `` | `(ram, 0x54bc40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x54bc37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 474 | `0x54bc37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 475 | `0x54bc37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 476 | `0x54bc3e` | **CBRANCH** | `` | `(ram, 0x54bc4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x54bc40` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x54bc45` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x54bc4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x54bc4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x54bc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x54bc52` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x54bc54` | **INT_ADD** | `(unique, 0x10001310, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 484 | `0x54bc54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x54bc54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x54bc57` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 487 | `0x54bc5b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 488 | `0x54bc5b` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x54bc5d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 490 | `0x54bc5f` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x54bc61` | **INT_ADD** | `(unique, 0x10001314, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 492 | `0x54bc61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x54bc61` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 494 | `0x54bc61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 495 | `0x54bc61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x54bc65` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x54bc67` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x54bc6c` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 499 | `0x54bc6e` | **LOAD** | `(unique, 0x10001318, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 500 | `0x54bc6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 501 | `0x54bc6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x54bc6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x54bc74` | **CBRANCH** | `` | `(ram, 0x54bc7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x54bc76` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x54bc7b` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 506 | `0x54bc7d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 507 | `0x54bc7f` | **CBRANCH** | `` | `(ram, 0x54bc8d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x54bc81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000234, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 509 | `0x54bc81` | **INT_AND** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 510 | `0x54bc84` | **CBRANCH** | `` | `(ram, 0x54bc8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 511 | `0x54bc86` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x54bc8b` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 513 | `0x54bc8d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 514 | `0x54bc8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 515 | `0x54bc93` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x54bc95` | **INT_ADD** | `(unique, 0x10001320, 4)` | `(unique, 0x1000131c, 4), (const, 0x36, 4)` | Integer addition |
| 517 | `0x54bc95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x54bc95` | **CAST** | `(unique, 0x1000131c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 519 | `0x54bc95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x54bc98` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 521 | `0x54bc9b` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 522 | `0x54bc9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 523 | `0x54bc9d` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x54bc9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 525 | `0x54bca1` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 526 | `0x54bca5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x532d40, 8)` | Direct function call |
| 527 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x54bca5` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x54bca5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x54bca5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x54bca5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x54bca5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x54bca5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x54bca5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x54bcaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 606 | `0x54bcac` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x54bcae` | **COPY** | `(stack, 0xfffffffffffffe22, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x54bcb3` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 609 | `0x54bcb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 610 | `0x54bcb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe23, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 611 | `0x54bcbc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe3a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 612 | `0x54bcc1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe39, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x54bcc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe22, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 614 | `0x54bccf` | **INT_ADD** | `(unique, 0x10001300, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 615 | `0x54bccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x54bccf` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 617 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x54bccf` | **INDIRECT** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x54bccf` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x54bccf` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x54bccf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x54bccf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x54bccf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x54bccf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e98, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x54bccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x54bcd2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001324, 4)` | Load value from memory address |
| 697 | `0x54bcd2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 698 | `0x54bcd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 699 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb73c90, 4)` | `(ram, 0xb73c90, 4), (ram, 0xb73c90, 4), (ram, 0xb73c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe22, 1)` | `(stack, 0xfffffffffffffe22, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe23, 1)` | `(stack, 0xfffffffffffffe23, 1), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe33, 1)` | `(stack, 0xfffffffffffffe33, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe39, 1)` | `(stack, 0xfffffffffffffe39, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3a, 1)` | `(stack, 0xfffffffffffffe3a, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3b, 1)` | `(stack, 0xfffffffffffffe3b, 1), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x54bcd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 778 | `0x54bcd2` | **CAST** | `(unique, 0x10001324, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x54bcd6` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 780 | `0x54bce0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe39, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 781 | `0x54bce2` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x54bcec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffe22, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 783 | `0x54bcee` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 784 | `0x54bcf4` | **INT_ADD** | `(unique, 0x10001344, 4)` | `(unique, 0x10001340, 4), (const, 0x36, 4)` | Integer addition |
| 785 | `0x54bcf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 786 | `0x54bcf4` | **CAST** | `(unique, 0x10001340, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 787 | `0x54bcf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x54bcf7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 789 | `0x54bcfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 790 | `0x54bcfd` | **CBRANCH** | `` | `(ram, 0x54c94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)