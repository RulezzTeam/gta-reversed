_Part 1 of 14_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0054c928`

> **Function:** `FUN_0054c928` | **Entry:** `0x54c928` | **Total ops:** 12033

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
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
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |
| char | char | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bb50` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x10000fc2, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1 | `0x54bb5d` | **BRANCHIND** | `` | `(register, 0x14, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x54bb6b` | **BRANCH** | `` | `(ram, 0x54bb7f, 1)` | Unconditional jump to target address |
| 3 | `0x54bb6b` | **COPY** | `(unique, 0x10001024, 4)` | `(stack, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x54bb6d` | **COPY** | `(stack, 0x3c, 4)` | `(stack, 0xe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x54bb71` | **BRANCH** | `` | `(ram, 0x54bb83, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x54bb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xe0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x54bb7a` | **BRANCH** | `` | `(ram, 0x54bb83, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x54bb7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xe0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x54bb83` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(register, 0x8, 4), (stack, 0x3c, 4), (unique, 0x6600, 4)...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x54bb87` | **LOAD** | `(unique, 0x10001078, 4)` | `(const, 0x1a1, 4), (stack, 0x3c, 4)` | Load value from memory address |
| 11 | `0x54bb87` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54bb8b` | **COPY** | `(unique, 0x10001040, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x54bb91` | **LOAD** | `(unique, 0x1000107c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000fc6, 4)` | Load value from memory address |
| 14 | `0x54bb91` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000107c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x54bb93` | **LOAD** | `(unique, 0x10001080, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x54bb93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000fc6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x54bb93` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10001080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x54bb96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001084, 4)` | Load value from memory address |
| 19 | `0x54bb96` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x54bb96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x54bb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x54bb96` | **CAST** | `(unique, 0x10001084, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x54bba1` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x54bba1` | **COPY** | `(unique, 0x10001048, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x54bba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x54bba9` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x54bba9` | **COPY** | `(unique, 0x1000104c, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x54bbaf` | **LOAD** | `(unique, 0x10000fdc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x54bbaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x54bbaf` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000fdc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x54bbb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0xb7cd78, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x54bbba` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x54bbba` | **COPY** | `(unique, 0x10001050, 4)` | `(stack, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x54bbc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x10c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x54bbd2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5344b0, 8), (unique, 0x7f00, 4), (stack, 0xc4, 4)` | Direct function call |
| 36 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x54bbd2` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x54bbd2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x54bbd2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x54bbd2` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x54bbd2` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x54bbd2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x54bbd2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x54bbd2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x54bbd2` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x54bbd2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x54bbd2` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x54bbd2` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x54bbd2` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x54bbd2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x54bbd2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x54bbd2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x54bbd2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x54bbd2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000fbe, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x54bbd2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x54bbd2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x54bbd2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x54bbd2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x54bbd2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x54bbd2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x54bbd2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x54bbd2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x54bbd2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x54bbd2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x54bbd2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x54bbd2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x54bbd2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x54bbd2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x54bbd2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x54bbd2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x54bbd2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x54bbd2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x54bbd2` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x54bbd2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x54bbd2` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x54bbd2` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x54bbd2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x54bbd2` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x54bbd2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x54bbd2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x54bbd2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(unique, 0x10000fc2, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x54bbd2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x54bbd2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x54bbd2` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x54bbd2` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x54bbd2` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x54bbd2` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x54bbd2` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x54bbd2` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x54bbd2` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x54bbd2` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x54bbd2` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x54bbd2` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x54bbd2` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x54bbd2` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x54bbd2` | **INDIRECT** | `(stack, 0xe4, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x54bbd2` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x54bbd2` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x54bbd2` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x54bbd2` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x54bbd2` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x54bbd2` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x54bbd2` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x54bbd2` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x54bbd2` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x54bbd2` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x54bbd2` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x54bbd2` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x54bbd2` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x54bbd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x54bbd9` | **CBRANCH** | `` | `(ram, 0x54cf54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x54bbdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x54bbdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x54bbe2` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffefff, 4)` | Bitwise AND |
| | | | | | |
| 119 | `0x54bbe7` | **COPY** | `(stack, 0x12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x54bbec` | **COPY** | `(stack, 0x29, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x54bbf1` | **COPY** | `(stack, 0x2a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x54bbf6` | **COPY** | `(stack, 0x13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x54bbfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 124 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x54bbfb` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x54bbfb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x54bbfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x54bbfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x54bbfe` | **INT_ADD** | `(unique, 0x1000108c, 4)` | `(unique, 0x10001088, 4), (const, 0x36, 4)` | Integer addition |
| 134 | `0x54bbfe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x54bbfe` | **CAST** | `(unique, 0x10001088, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 136 | `0x54bbfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000108c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x54bc01` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 138 | `0x54bc04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x54bc09` | **CBRANCH** | `` | `(ram, 0x54bcb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x54bc0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001cd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x54bc0f` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x54bc0f` | **INT_AND** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 143 | `0x54bc12` | **COPY** | `(stack, 0x29, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x54bc17` | **CBRANCH** | `` | `(ram, 0x54bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x54bc19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x54bc19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x54bc1c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100010a4, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x54bc1c` | **CAST** | `(unique, 0x100010a4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x54bc1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b83, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x54bc1f` | **INT_AND** | `(unique, 0x10000b83, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x54bc21` | **CBRANCH** | `` | `(ram, 0x54bc27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x54bc27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x54bc27` | **INT_AND** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| 154 | `0x54bc27` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (unique, 0x10000ca0, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x54bc27` | **COPY** | `(unique, 0x10000ca0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x54bc2a` | **CBRANCH** | `` | `(ram, 0x54bc4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x54bc2c` | **INT_ADD** | `(unique, 0x100010ac, 4)` | `(unique, 0x100010a8, 4), (const, 0x36, 4)` | Integer addition |
| 158 | `0x54bc2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x54bc2c` | **CAST** | `(unique, 0x100010a8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 160 | `0x54bc2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x54bc2f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 162 | `0x54bc32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x54bc35` | **CBRANCH** | `` | `(ram, 0x54bc40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x54bc37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x54bc37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 166 | `0x54bc37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x54bc3e` | **CBRANCH** | `` | `(ram, 0x54bc4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x54bc40` | **COPY** | `(stack, 0x12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x54bc45` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x54bc4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 171 | `0x54bc4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x54bc50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x54bc52` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x54bc54` | **INT_ADD** | `(unique, 0x100010b0, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 175 | `0x54bc54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x54bc54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x54bc57` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 178 | `0x54bc5b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 179 | `0x54bc5b` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x54bc5d` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x4, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 181 | `0x54bc5f` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x54bc61` | **INT_ADD** | `(unique, 0x100010b4, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 183 | `0x54bc61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x54bc61` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 185 | `0x54bc61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 186 | `0x54bc61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x54bc65` | **CBRANCH** | `` | `(ram, 0x54bc6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x54bc67` | **COPY** | `(stack, 0x12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x54bc6c` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x54bc6e` | **LOAD** | `(unique, 0x100010b8, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x54bc6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 192 | `0x54bc6e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x4a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 193 | `0x54bc6e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100010b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x54bc74` | **CBRANCH** | `` | `(ram, 0x54bc7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x54bc76` | **COPY** | `(stack, 0x12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x54bc7b` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x54bc7d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 198 | `0x54bc7f` | **CBRANCH** | `` | `(ram, 0x54bc8d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x54bc81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x54bc81` | **INT_AND** | `(unique, 0x100001e3, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x54bc84` | **CBRANCH** | `` | `(ram, 0x54bc8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x54bc86` | **COPY** | `(stack, 0x12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x54bc8b` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x54bc8d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 205 | `0x54bc8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 206 | `0x54bc93` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x54bc95` | **INT_ADD** | `(unique, 0x100010c0, 4)` | `(unique, 0x100010bc, 4), (const, 0x36, 4)` | Integer addition |
| 208 | `0x54bc95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x54bc95` | **CAST** | `(unique, 0x100010bc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 210 | `0x54bc95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x54bc98` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 212 | `0x54bc9b` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x54bc9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x54bc9d` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x54bc9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x54bca1` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x54bca5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x532d40, 8)` | Direct function call |
| 218 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x54bca5` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x54bca5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x54bca5` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x54bca5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x54bca5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x54bca5` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x54bca5` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x54bca5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x54bca5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x54bca5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x54bca5` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x54bca5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x54bca5` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x54bca5` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x54bca5` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x54bca5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x54bca5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x54bca5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x54bca5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x54bca5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x54bca5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x54bca5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x54bca5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x54bca5` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x54bca5` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x54bca5` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x54bca5` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x54bca5` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x54bca5` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x54bca5` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x54bca5` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x54bca5` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x54bca5` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x54bca5` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x54bca5` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x54bca5` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x54bca5` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x54bca5` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x54bca5` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x54bca5` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x54bca5` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x54bca5` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x54bca5` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x54bca5` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x54bca5` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x54bca5` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x54bca5` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x54bca5` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x54bca5` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x54bca5` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x54bca5` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x54bca5` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x54bca5` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x54bca5` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x54bca5` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x54bca5` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x54bca5` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x54bca5` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x54bca5` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x54bca5` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x54bca5` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x54bca5` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x54bca5` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x54bca5` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x54bca5` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x54bca5` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x54bca5` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x54bca5` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x54bca5` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x54bca5` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x54bca5` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x54bca5` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x54bca5` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x54bca5` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x54bca5` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1d33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x54bcaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 297 | `0x54bcac` | **CBRANCH** | `` | `(ram, 0x54bcd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x54bcae` | **COPY** | `(stack, 0x12, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x54bcb3` | **BRANCH** | `` | `(ram, 0x54bcd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x54bcb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x54bcb7` | **PTRSUB** | `(unique, 0x10000d15, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x54bcb7` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10001090, 4), (const, 0x3, 4)` | Integer addition |
| 303 | `0x54bcb7` | **CAST** | `(unique, 0x10001090, 4)` | `(unique, 0x10000d15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x54bcbc` | **PTRSUB** | `(unique, 0x10000d1d, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x54bcbc` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10001094, 4), (const, 0x2, 4)` | Integer addition |
| 306 | `0x54bcbc` | **CAST** | `(unique, 0x10001094, 4)` | `(unique, 0x10000d1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x54bcc1` | **PTRSUB** | `(unique, 0x10000d25, 4)` | `(register, 0x10, 4), (const, 0x28, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x54bcc1` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10001098, 4), (const, 0x1, 4)` | Integer addition |
| 309 | `0x54bcc1` | **CAST** | `(unique, 0x10001098, 4)` | `(unique, 0x10000d25, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x54bcc6` | **PTRSUB** | `(unique, 0x10000d2d, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x54bcc6` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000109c, 4), (const, 0x2, 4)` | Integer addition |
| 312 | `0x54bcc6` | **CAST** | `(unique, 0x1000109c, 4)` | `(unique, 0x10000d2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x54bccf` | **INT_ADD** | `(unique, 0x100010a0, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 314 | `0x54bccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x54bccf` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 316 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x54bccf` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x54bccf` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x54bccf` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x54bccf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x54bccf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x54bccf` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x54bccf` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x54bccf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x54bccf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x54bccf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x54bccf` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x54bccf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x54bccf` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x54bccf` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x54bccf` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x54bccf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x54bccf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x54bccf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x54bccf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x54bccf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x54bccf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x54bccf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x54bccf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x54bccf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x54bccf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x54bccf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x54bccf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x54bccf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x54bccf` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x54bccf` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x54bccf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x54bccf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x54bccf` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x54bccf` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x54bccf` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x54bccf` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x54bccf` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x54bccf` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x54bccf` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x54bccf` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x54bccf` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x54bccf` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x54bccf` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x54bccf` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x54bccf` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x54bccf` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x54bccf` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x54bccf` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x54bccf` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x54bccf` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x54bccf` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x54bccf` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x54bccf` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x54bccf` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x54bccf` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x54bccf` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x54bccf` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x54bccf` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x54bccf` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x54bccf` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x54bccf` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x54bccf` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x54bccf` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x54bccf` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x54bccf` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x54bccf` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x54bccf` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x54bccf` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x54bccf` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x54bccf` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x54bccf` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x54bccf` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x54bccf` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x54bccf` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x54bccf` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1d64, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x54bccf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x54bcd2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100010c4, 4)` | Load value from memory address |
| 396 | `0x54bcd2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 397 | `0x54bcd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 398 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x54bcd2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4), (stack, 0x88, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4), (stack, 0x8c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4), (stack, 0x90, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4), (stack, 0x94, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4), (stack, 0x98, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4), (stack, 0x9c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4), (stack, 0xa0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4), (stack, 0xa4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4), (stack, 0xa8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4), (stack, 0xac, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4), (stack, 0xb0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4), (stack, 0xb4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4), (stack, 0xb8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4), (stack, 0xbc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4), (stack, 0xc0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4), (stack, 0xc4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4), (stack, 0xc8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4), (stack, 0xcc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4), (stack, 0xd0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4), (stack, 0xd4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4), (stack, 0xd8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4), (stack, 0xdc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4), (stack, 0xe0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4), (stack, 0xe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4), (stack, 0xec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4), (stack, 0xf0, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4), (stack, 0xf4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4), (stack, 0xf8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4), (stack, 0xfc, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4), (stack, 0x104, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4), (stack, 0x108, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4), (stack, 0x188, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4), (stack, 0x18c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4), (stack, 0x1dc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4), (stack, 0x1e0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4), (stack, 0x1e4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x54bcd2` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4), (stack, 0x1ec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x54bcd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 477 | `0x54bcd2` | **CAST** | `(unique, 0x100010c4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x54bcd6` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x54bce0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x29, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x54bce2` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x54bcec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x12, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x54bcee` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x54bcf4` | **INT_ADD** | `(unique, 0x100010cc, 4)` | `(unique, 0x100010c8, 4), (const, 0x36, 4)` | Integer addition |
| 484 | `0x54bcf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x54bcf4` | **CAST** | `(unique, 0x100010c8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 486 | `0x54bcf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x54bcf7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 488 | `0x54bcfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x54bcfd` | **CBRANCH** | `` | `(ram, 0x54c94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x54bd03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100010d0, 4)` | Load value from memory address |
| 491 | `0x54bd03` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 492 | `0x54bd03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 493 | `0x54bd03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 494 | `0x54bd03` | **CAST** | `(unique, 0x100010d0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x54bd07` | **CBRANCH** | `` | `(ram, 0x54c94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x54bd11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 497 | `0x54bd13` | **CBRANCH** | `` | `(ram, 0x54c94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x54bd24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100011be, 4), (ram, 0xb7cd7...` | Store value to memory address |
| 499 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x54bd24` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x54bd24` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x54bd24` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x54bd24` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x54bd24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x54bd24` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 508 | `0x54bd24` | **CAST** | `(unique, 0x100011be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x54bd28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 510 | `0x54bd2d` | **INT_ADD** | `(unique, 0x100011c2, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 511 | `0x54bd2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x54bd2d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 513 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x54bd2d` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x54bd2d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x54bd2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x54bd2d` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x54bd2d` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x54bd2d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x54bd2d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x54bd2d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x54bd2d` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x54bd2d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x54bd2d` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x54bd2d` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x54bd2d` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x54bd2d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x54bd2d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x54bd2d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x54bd2d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x54bd2d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x54bd2d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x54bd2d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x54bd2d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x54bd2d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x54bd2d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x54bd2d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x54bd2d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x54bd2d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x54bd2d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x54bd2d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x54bd2d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x54bd2d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x54bd2d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x54bd2d` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x54bd2d` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x54bd2d` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x54bd2d` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x54bd2d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x54bd2d` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x54bd2d` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x54bd2d` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x54bd2d` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x54bd2d` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x54bd2d` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x54bd2d` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x54bd2d` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x54bd2d` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x54bd2d` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x54bd2d` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x54bd2d` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x54bd2d` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x54bd2d` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x54bd2d` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x54bd2d` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x54bd2d` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x54bd2d` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x54bd2d` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x54bd2d` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x54bd2d` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x54bd2d` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x54bd2d` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x54bd2d` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x54bd2d` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x54bd2d` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x54bd2d` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x54bd2d` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x54bd2d` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x54bd2d` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x54bd2d` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x54bd2d` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x54bd2d` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x54bd2d` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x54bd2d` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x54bd2d` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x54bd2d` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x54bd2d` | **PTRSUB** | `(unique, 0x10000cb1, 4)` | `(const, 0x0, 4), (const, 0xb73710, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0x54bd2d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x54bd38` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x54bd3c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100011c6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 595 | `0x54bd3c` | **CBRANCH** | `` | `(ram, 0x54cf8d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 596 | `0x54bd3c` | **COPY** | `(unique, 0x10001054, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 597 | `0x54bd3c` | **CAST** | `(unique, 0x100011c6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x54bd42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 599 | `0x54bd42` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x54bd47` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x100011ca, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 601 | `0x54bd47` | **CAST** | `(unique, 0x100011ca, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x54bd4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000b1e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 603 | `0x54bd4a` | **INT_AND** | `(unique, 0x10000b1e, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 604 | `0x54bd4a` | **INT_AND** | `(unique, 0x10000b35, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 605 | `0x54bd4d` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x54bd55` | **COPY** | `(stack, 0x2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x54bd5d` | **CBRANCH** | `` | `(ram, 0x54be56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x54bd63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x54bd63` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 610 | `0x54bd66` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x100011ce, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 611 | `0x54bd66` | **CAST** | `(unique, 0x100011ce, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x54bd69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000219, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 613 | `0x54bd69` | **INT_AND** | `(unique, 0x10000219, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 614 | `0x54bd6c` | **CBRANCH** | `` | `(ram, 0x54be56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 615 | `0x54bd74` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100012a6, 4)` | Signed integer less-than (<) |
| 616 | `0x54bd74` | **CBRANCH** | `` | `(ram, 0x54c586, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 617 | `0x54bd74` | **COPY** | `(unique, 0x10000fe8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 618 | `0x54bd74` | **CAST** | `(unique, 0x100012a6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x54bd7a` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb73734, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 620 | `0x54bd7f` | **COPY** | `(unique, 0x10001008, 4)` | `(unique, 0x100012aa, 4)` | Direct copy/assignment of a value |
| 621 | `0x54bd7f` | **CAST** | `(unique, 0x100012aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x54bd83` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x54bd83` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(unique, 0x10001008, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(register, 0x0, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x54bd83` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x54bd87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 702 | `0x54bd89` | **CBRANCH** | `` | `(ram, 0x54be02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x54bd8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x54bd8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 705 | `0x54bd8e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 706 | `0x54bd90` | **CBRANCH** | `` | `(ram, 0x54bd96, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x54bd94` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 708 | `0x54bd94` | **CBRANCH** | `` | `(ram, 0x54be02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x54bd96` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 710 | `0x54bd99` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 711 | `0x54bd9b` | **CBRANCH** | `` | `(ram, 0x54bda1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x54bd9f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 713 | `0x54bd9f` | **CBRANCH** | `` | `(ram, 0x54be02, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 714 | `0x54bda1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 715 | `0x54bda6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 716 | `0x54bdab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 717 | `0x54bdb2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x548680, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| 718 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x54bdb2` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x54bdb2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x54bdb2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x54bdb2` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x54bdb2` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x54bdb2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x54bdb2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x54bdb2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x54bdb2` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x54bdb2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x54bdb2` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x54bdb2` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x54bdb2` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x54bdb2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x54bdb2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x54bdb2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x54bdb2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x54bdb2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x54bdb2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x54bdb2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x54bdb2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x54bdb2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x54bdb2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x54bdb2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x54bdb2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x54bdb2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x54bdb2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x54bdb2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x54bdb2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x54bdb2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x54bdb2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x54bdb2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x54bdb2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x54bdb2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x54bdb2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x54bdb2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x54bdb2` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x54bdb2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x54bdb2` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x54bdb2` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x54bdb2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x54bdb2` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x54bdb2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x54bdb2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x54bdb2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x54bdb2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x54bdb2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x54bdb2` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x54bdb2` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x54bdb2` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x54bdb2` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x54bdb2` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x54bdb2` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x54bdb2` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x54bdb2` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x54bdb2` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x54bdb2` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x54bdb2` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x54bdb2` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x54bdb2` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x54bdb2` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x54bdb2` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x54bdb2` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x54bdb2` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x54bdb2` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x54bdb2` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x54bdb2` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x54bdb2` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x54bdb2` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x54bdb2` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x54bdb2` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x54bdb2` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x54bdb2` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)