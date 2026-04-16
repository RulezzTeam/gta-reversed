# P-code Listing: `FUN_00459a30`

> **Function:** `FUN_00459a30` | **Entry:** `0x459a30` | **Total ops:** 115

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00459960` | `0x459960` | — | [method.md](../FUN_00459960_0x459960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459a35` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x459a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x459a35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x459a3f` | **CALL** | `` | `(ram, 0x459960, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 4 | `0x459a44` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 5 | `0x459a44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x459a44` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x459a44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x459a4f` | **INT2FLOAT** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 9 | `0x459a53` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000021, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x459a59` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 11 | `0x459a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x459a59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x459a5c` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| 14 | `0x459a5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x459a5c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x459a5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x459a64` | **INT2FLOAT** | `(unique, 0x1000002d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 18 | `0x459a68` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x1000002d, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x459a6e` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 20 | `0x459a6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x459a6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x459a71` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x459a71` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x459a71` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x459a71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x459a7b` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 27 | `0x459a7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x459a7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x459a7e` | **INT2FLOAT** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 30 | `0x459a82` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 31 | `0x459a82` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x459a82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x459a85` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 34 | `0x459a85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x459a85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x459a88` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x10000039, 4), (const, 0x38800100, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x459a8e` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 38 | `0x459a8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x459a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x459a91` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x459a91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x459a91` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x459a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x459a99` | **INT2FLOAT** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 45 | `0x459a9d` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000045, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x459aa3` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x494, 4)` | Integer addition |
| 47 | `0x459aa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x459aa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x459aa9` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4), (const, 0x11, 4)` | Integer addition |
| 50 | `0x459aa9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x459aa9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x459aa9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x459ab1` | **INT2FLOAT** | `(unique, 0x10000051, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 54 | `0x459ab5` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000051, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x459abb` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 56 | `0x459abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x459abb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x459ac1` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 59 | `0x459ac1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x459ac1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x459ac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x459acb` | **INT2FLOAT** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 63 | `0x459acf` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000005d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x459ad5` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 65 | `0x459ad5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x459ad5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x459adb` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0x8, 4), (const, 0x13, 4)` | Integer addition |
| 68 | `0x459adb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x459adb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x459ade` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x459ae0` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 72 | `0x459ae0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x459ae0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x459ae6` | **CBRANCH** | `` | `(ram, 0x459aed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x459ae8` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 76 | `0x459aeb` | **BRANCH** | `` | `(ram, 0x459aef, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x459aed` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xdf, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x459aef` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 79 | `0x459aef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 80 | `0x459aef` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x459aef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x459af5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x459af9` | **CBRANCH** | `` | `(ram, 0x459b16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x459afb` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 85 | `0x459afb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x459afb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x459b01` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x4a0, 4)` | Integer addition |
| 88 | `0x459b01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x459b01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x459b07` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 91 | `0x459b07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x459b07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x459b0a` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 94 | `0x459b0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x459b0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x459b0d` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 97 | `0x459b0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x459b0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x459b10` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4), (const, 0x428, 4)` | Integer addition |
| 100 | `0x459b10` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x459b10` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xdf, 1)` | Bitwise AND |
| 102 | `0x459b10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 103 | `0x459b10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x459b16` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 105 | `0x459b16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x459b16` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 107 | `0x459b16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x459b1d` | **CBRANCH** | `` | `(ram, 0x459b26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x459b1f` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4), (const, 0x614, 4)` | Integer addition |
| 110 | `0x459b1f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x459b1f` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 112 | `0x459b1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 113 | `0x459b1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x459b28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |