# P-code Listing: `FUN_005b3b20`

> **Function:** `FUN_005b3b20` | **Entry:** `0x5b3b20` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005b3ad0` | `0x5b3ad0` | — | [method.md](../FUN_005b3ad0_0x5b3ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3b2b` | **CALL** | `` | `(ram, 0x5b3ad0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x5b3b2b` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5b3b33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x5b3b33` | **INT_AND** | `(unique, 0x10000015, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x5b3b36` | **CBRANCH** | `` | `(ram, 0x5b3b3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5b3b38` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4), (const, 0x13, 4)` | Integer addition |
| 6 | `0x5b3b38` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5b3b38` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 8 | `0x5b3b38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 9 | `0x5b3b38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5b3b3c` | **BRANCH** | `` | `(ram, 0x5b3b42, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x5b3b3e` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x8, 4), (const, 0x13, 4)` | Integer addition |
| 12 | `0x5b3b3e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5b3b3e` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 14 | `0x5b3b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 15 | `0x5b3b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5b3b42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x5b3b42` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x5b3b42` | **INT_AND** | `(unique, 0x10000019, 4)` | `(stack, 0x8, 4), (const, 0x200, 4)` | Bitwise AND |
| 19 | `0x5b3b42` | **INT_RIGHT** | `(unique, 0x10000035, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x5b3b45` | **CBRANCH** | `` | `(ram, 0x5b3b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x5b3b49` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 22 | `0x5b3b49` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5b3b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5b3b4d` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xa7ff, 2)` | Bitwise AND |
| | | | | | |
| 25 | `0x5b3b52` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x2000, 2)` | Bitwise OR |
| | | | | | |
| 26 | `0x5b3b57` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 27 | `0x5b3b57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 28 | `0x5b3b57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5b3b5b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x5b3b5b` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(stack, 0x8, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x5b3b5e` | **CBRANCH** | `` | `(ram, 0x5b3b76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5b3b62` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 33 | `0x5b3b62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5b3b62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5b3b66` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xafff, 2)` | Bitwise AND |
| | | | | | |
| 36 | `0x5b3b6c` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x2800, 2)` | Bitwise OR |
| | | | | | |
| 37 | `0x5b3b72` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 38 | `0x5b3b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 39 | `0x5b3b72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5b3b76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5b3b76` | **INT_AND** | `(unique, 0x10000021, 4)` | `(stack, 0x8, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x5b3b79` | **CBRANCH** | `` | `(ram, 0x5b3b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5b3b7d` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 44 | `0x5b3b7d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5b3b7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5b3b81` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xbfff, 2)` | Bitwise AND |
| | | | | | |
| 47 | `0x5b3b86` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x3800, 2)` | Bitwise OR |
| | | | | | |
| 48 | `0x5b3b8b` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 49 | `0x5b3b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 50 | `0x5b3b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5b3b8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5b3b8f` | **INT_AND** | `(unique, 0x10000025, 4)` | `(stack, 0x8, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x5b3b92` | **CBRANCH** | `` | `(ram, 0x5b3baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5b3b96` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 55 | `0x5b3b96` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5b3b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5b3b9a` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x8fff, 2)` | Bitwise AND |
| | | | | | |
| 58 | `0x5b3ba0` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x800, 2)` | Bitwise OR |
| | | | | | |
| 59 | `0x5b3ba6` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 60 | `0x5b3ba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 61 | `0x5b3ba6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5b3baa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x5b3baa` | **INT_AND** | `(unique, 0x10000029, 4)` | `(stack, 0x8, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x5b3bad` | **CBRANCH** | `` | `(ram, 0x5b3bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5b3bb1` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 66 | `0x5b3bb1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5b3bb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5b3bb5` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x97ff, 2)` | Bitwise AND |
| | | | | | |
| 69 | `0x5b3bba` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1000, 2)` | Bitwise OR |
| | | | | | |
| 70 | `0x5b3bbf` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 71 | `0x5b3bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 72 | `0x5b3bbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5b3bc3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xd, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 74 | `0x5b3bc5` | **CBRANCH** | `` | `(ram, 0x5b3bcd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5b3bc7` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x8, 4), (const, 0x13, 4)` | Integer addition |
| 76 | `0x5b3bc7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5b3bc7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 78 | `0x5b3bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 79 | `0x5b3bc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5b3bcb` | **BRANCH** | `` | `(ram, 0x5b3bd1, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x5b3bcd` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x8, 4), (const, 0x13, 4)` | Integer addition |
| 82 | `0x5b3bcd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5b3bcd` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 84 | `0x5b3bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 85 | `0x5b3bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5b3bd1` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x100000, 4)` | Bitwise AND |
| 87 | `0x5b3bd1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x5b3bd7` | **CBRANCH** | `` | `(ram, 0x5b3bef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5b3bdb` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 90 | `0x5b3bdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x5b3bdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5b3bdf` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xb7ff, 2)` | Bitwise AND |
| | | | | | |
| 93 | `0x5b3be5` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x3000, 2)` | Bitwise OR |
| | | | | | |
| 94 | `0x5b3beb` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 95 | `0x5b3beb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 96 | `0x5b3beb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5b3bef` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x400000, 4)` | Bitwise AND |
| 98 | `0x5b3bef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x5b3bf5` | **CBRANCH** | `` | `(ram, 0x5b3c0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5b3bf9` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 101 | `0x5b3bf9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5b3bf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5b3bfd` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xdfff, 2)` | Bitwise AND |
| | | | | | |
| 104 | `0x5b3c02` | **INT_OR** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x5800, 2)` | Bitwise OR |
| | | | | | |
| 105 | `0x5b3c07` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 106 | `0x5b3c07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 107 | `0x5b3c07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x5b3c0b` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0x8, 4), (const, 0x80000, 4)` | Bitwise AND |
| 109 | `0x5b3c0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x5b3c12` | **CBRANCH** | `` | `(ram, 0x5b3c2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5b3c16` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 112 | `0x5b3c16` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5b3c16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5b3c1a` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0xd7ff, 2)` | Bitwise AND |
| | | | | | |
| 115 | `0x5b3c20` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x5000, 2)` | Bitwise OR |
| | | | | | |
| 116 | `0x5b3c26` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 117 | `0x5b3c26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 118 | `0x5b3c26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5b3c2a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |