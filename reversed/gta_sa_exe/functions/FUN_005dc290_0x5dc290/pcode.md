# P-code Listing: `FUN_005dc290`

> **Function:** `FUN_005dc290` | **Entry:** `0x5dc290` | **Total ops:** 192

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00401a13` | `0x6f9de0` | — | [method.md](../thunk_FUN_00401a13_0x6f9de0/method.md) | No |
| `FUN_005dc210` | `0x5dc210` | — | [method.md](../FUN_005dc210_0x5dc210/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_005db590` | `0x5db590` | — | [method.md](../FUN_005db590_0x5db590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| ushort * | ushort | — |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5dc2a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x5dc2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5dc2a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5dc2a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x5dc2a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5dc2ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5dc2ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5dc2b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x5dc2b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5dc2b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x5dc2b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5dc2b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5dc2bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5dc2bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5dc2bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5dc2c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x5dc2c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 18 | `0x5dc2c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5dc2c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x5dc2c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5dc2d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x5dc2d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5dc2d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5dc2d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5dc2d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5dc2dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5dc2e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x5dc2e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x5dc2e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5dc2e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x5dc2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5dc2f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002be, 4)` | Load value from memory address |
| 33 | `0x5dc2f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5dc2f0` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5dc2f7` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002c2, 4), (const, 0x47, 4)` | Integer addition |
| 36 | `0x5dc2f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 37 | `0x5dc2f7` | **CAST** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 38 | `0x5dc2f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5dc2fe` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x1c, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x5dc301` | **INT_LEFT** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 41 | `0x5dc303` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x5dc306` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x5dc30c` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x100002ca, 4), (const, 0x46, 4)` | Integer addition |
| 44 | `0x5dc30c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| 45 | `0x5dc30c` | **CAST** | `(unique, 0x100002ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 46 | `0x5dc30c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5dc30f` | **INT_AND** | `(register, 0xc, 1)` | `(stack, 0x18, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 48 | `0x5dc312` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 49 | `0x5dc314` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4), (register, 0x...` | Store value to memory address |
| 50 | `0x5dc314` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5dc314` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5dc317` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x5dc31e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5dc31e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x5dc325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5dc325` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5dc32c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x5dc336` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5dc336` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5dc33d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5dc33d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5dc344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x5dc34a` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x5dc34e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5dc34e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5dc355` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5dc355` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5dc35c` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 69 | `0x5dc368` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 70 | `0x5dc372` | **FLOAT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000004a, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x5dc37e` | **FLOAT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x5dc388` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5dc393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 74 | `0x5dc395` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x5dc39d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x5dc39d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5dc3a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 78 | `0x5dc3a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x5dc3ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x5dc3ad` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x5dc3b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 82 | `0x5dc3b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5dc3b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5dc3b8` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0xa900, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x5dc3be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 86 | `0x5dc3be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5dc3c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5dc3c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5dc3c4` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(unique, 0xa900, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x5dc3ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x5dc3ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5dc3cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x5dc3cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 94 | `0x5dc3cf` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x5dc3d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5dc3d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5dc3d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x5dc3d4` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 99 | `0x5dc3d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x5dc3d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5dc3d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5dc3da` | **LOAD** | `(unique, 0x100002b6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x5dc3da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x5dc3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ee, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 105 | `0x5dc3dd` | **INT_AND** | `(unique, 0x100001ee, 1)` | `(unique, 0x100002d6, 4), (const, 0x2, 4)` | Bitwise AND |
| 106 | `0x5dc3dd` | **CAST** | `(unique, 0x100002d6, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5dc3df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5dc3df` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x5dc3df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x5dc3e4` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000136, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x5dc3e8` | **FLOAT_MULT** | `(unique, 0x1000014a, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000015e, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x5dc3ea` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000012e, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x5dc3ee` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x5dc3f0` | **FLOAT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000126, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x5dc3f2` | **FLOAT_SQRT** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fa, 4)` | Floating-point square root |
| | | | | | |
| 116 | `0x5dc3fa` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x10000102, 4), (const, 0x3fe00000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x5dc400` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 118 | `0x5dc400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x5dc403` | **CBRANCH** | `` | `(ram, 0x5dc40d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5dc405` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100002da, 4), (const, 0x1, 4)` | Bitwise AND |
| 121 | `0x5dc405` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x5dc405` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5dc407` | **CBRANCH** | `` | `(ram, 0x5dc4dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5dc40d` | **INT_ZEXT** | `(register, 0x0, 2)` | `(stack, 0x10, 1)` | Zero-extend integer to a larger bit-width |
| 125 | `0x5dc40d` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100002ba, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 126 | `0x5dc40d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 127 | `0x5dc40d` | **INT_RIGHT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002de, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x5dc40d` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5dc412` | **CALL** | `(unique, 0x100002e2, 4)` | `(ram, 0x6f9de0, 8), (register, 0x0, 4)` | Direct function call |
| 130 | `0x5dc412` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x5dc41e` | **CALL** | `` | `(ram, 0x5dc210, 8)` | Direct function call |
| | | | | | |
| 132 | `0x5dc428` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 133 | `0x5dc434` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 134 | `0x5dc43e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 135 | `0x5dc443` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x5dc446` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x5dc44d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x5dc450` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 139 | `0x5dc452` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 140 | `0x5dc454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x5dc456` | **CBRANCH** | `` | `(ram, 0x5dc4d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x5dc458` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 143 | `0x5dc461` | **INT2FLOAT** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 144 | `0x5dc465` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x100001a2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x5dc46b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 146 | `0x5dc46b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x5dc46e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 148 | `0x5dc477` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 149 | `0x5dc47b` | **FLOAT_MULT** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001b2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x5dc481` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 151 | `0x5dc481` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x5dc484` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 153 | `0x5dc492` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 154 | `0x5dc496` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ee, 4), (register, 0x...` | Store value to memory address |
| 155 | `0x5dc496` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 156 | `0x5dc496` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5dc49a` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (const, 0x42, 4)` | Integer addition |
| 158 | `0x5dc49a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 159 | `0x5dc49a` | **CAST** | `(unique, 0x100002f2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 160 | `0x5dc49a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5dc49e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fa, 4), (register, 0x...` | Store value to memory address |
| 162 | `0x5dc49e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5dc49e` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5dc4a2` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x100001c2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x5dc4a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 166 | `0x5dc4a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x5dc4ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 168 | `0x5dc4ac` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x5dc4af` | **PTRSUB** | `(unique, 0x10000202, 4)` | `(const, 0x0, 4), (const, 0xc03988, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x5dc4af` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000202, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x5dc4bc` | **CALL** | `` | `(ram, 0x5db590, 8), (unique, 0x100001fa, 4), (unique, 0x6...` | Direct function call |
| 172 | `0x5dc4bc` | **PTRSUB** | `(unique, 0x100001fa, 4)` | `(const, 0x0, 4), (const, 0xc03984, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x5dc4c5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5dc4cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 175 | `0x5dc4d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4)` | Load value from memory address |
| 176 | `0x5dc4d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5dc4d0` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5dc4d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ef, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x5dc4d3` | **INT_AND** | `(unique, 0x100001ef, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 180 | `0x5dc4d5` | **CBRANCH** | `` | `(ram, 0x5dc4fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x5dc4d7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 182 | `0x5dc4d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ea, 4), (register, 0x...` | Store value to memory address |
| 183 | `0x5dc4d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5dc4d9` | **CAST** | `(unique, 0x100002ea, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5dc4e7` | **CALL** | `` | `(ram, 0x5db590, 8), (unique, 0x100001fe, 4), (unique, 0x1...` | Direct function call |
| 186 | `0x5dc4e7` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(const, 0x0, 4), (const, 0xc03984, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x5dc4e7` | **PTRSUB** | `(unique, 0x10000206, 4)` | `(const, 0x0, 4), (const, 0xc03994, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x5dc4f0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x5dc4f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 190 | `0x5dc4fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5dc504` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SQRT** | Floating-point square root |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |