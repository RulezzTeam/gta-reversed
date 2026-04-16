# P-code Listing: `FUN_004eb660`

> **Function:** `FUN_004eb660` | **Entry:** `0x4eb660` | **Total ops:** 379

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507160` | `0x507160` | — | [method.md](../FUN_00507160_0x507160/method.md) | No |
| `thunk_FUN_00405b0e` | `0x4f4ed0` | — | [method.md](../thunk_FUN_00405b0e_0x4f4ed0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005405b0` | `0x5405b0` | — | [method.md](../FUN_005405b0_0x5405b0/method.md) | No |
| `FUN_005405e0` | `0x5405e0` | — | [method.md](../FUN_005405e0_0x5405e0/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_004e9820` | `0x4e9820` | — | [method.md](../FUN_004e9820_0x4e9820/method.md) | No |
| `FUN_004eb3c0` | `0x4eb3c0` | — | [method.md](../FUN_004eb3c0_0x4eb3c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eb664` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4eb664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x4eb66a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4eb66c` | **CBRANCH** | `` | `(ram, 0x4eb883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4eb672` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4eb672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017e, 4)` | Load value from memory address |
| 6 | `0x4eb672` | **CAST** | `(unique, 0x1000017e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4eb679` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4eb67b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4eb67b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x4eb67b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4eb67b` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4eb67b` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4eb67b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x4eb684` | **CBRANCH** | `` | `(ram, 0x4eb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4eb686` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4eb688` | **CBRANCH** | `` | `(ram, 0x4eb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4eb68a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x4eb68d` | **CBRANCH** | `` | `(ram, 0x4eb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4eb68f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 20 | `0x4eb68f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x4eb692` | **CBRANCH** | `` | `(ram, 0x4eb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4eb694` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4eb694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000182, 4)` | Load value from memory address |
| 24 | `0x4eb694` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4eb694` | **CAST** | `(unique, 0x10000182, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4eb697` | **CBRANCH** | `` | `(ram, 0x4eb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4eb699` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4eb699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000186, 4)` | Load value from memory address |
| 29 | `0x4eb699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x4eb699` | **CAST** | `(unique, 0x10000186, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4eb69c` | **CBRANCH** | `` | `(ram, 0x4eb6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4eb69e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4eb6a1` | **CBRANCH** | `` | `(ram, 0x4eb775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4eb6ac` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507160, 8)` | Direct function call |
| 35 | `0x4eb6ac` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4eb6ac` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4eb6ac` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4eb6ac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x4eb6b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x4eb6b3` | **CBRANCH** | `` | `(ram, 0x4eb775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4eb6b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8)` | Direct function call |
| 42 | `0x4eb6b9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4eb6b9` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4eb6b9` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4eb6b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4eb6be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x4eb6c0` | **CBRANCH** | `` | `(ram, 0x4eb775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4eb6c6` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Integer addition |
| 49 | `0x4eb6c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4eb6c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4eb6c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4eb6cb` | **CBRANCH** | `` | `(ram, 0x4eb6d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4eb6cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4eb6cf` | **CBRANCH** | `` | `(ram, 0x4eb6d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4eb6d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4eb6d3` | **CBRANCH** | `` | `(ram, 0x4eb775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4eb6d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4eb6df` | **CBRANCH** | `` | `(ram, 0x4eb775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4eb6e5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4f4ed0, 8)` | Direct function call |
| 60 | `0x4eb6e5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4eb6e5` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4eb6e5` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4eb6e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4eb6ea` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4), (const, 0x1b, 4)` | Integer addition |
| 65 | `0x4eb6ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4eb6ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4eb6ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4eb6ef` | **CBRANCH** | `` | `(ram, 0x4eb881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4eb6f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4eb6f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000192, 4)` | Load value from memory address |
| 71 | `0x4eb6f5` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4eb6f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 73 | `0x4eb6fa` | **CBRANCH** | `` | `(ram, 0x4eb71f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4eb6fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4eb6fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x4eb6fc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x4eb703` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4eb703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b6, 4)` | Load value from memory address |
| 79 | `0x4eb703` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4eb706` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 81 | `0x4eb708` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4eb708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ba, 4), (unique, 0x17...` | Store value to memory address |
| 83 | `0x4eb708` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4eb708` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4eb708` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4eb708` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4eb708` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4eb70b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4eb70b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001be, 4), (register, 0x...` | Store value to memory address |
| 90 | `0x4eb70b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4eb70b` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4eb70b` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4eb70b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4eb70b` | **CAST** | `(unique, 0x100001be, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4eb70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4), (const, 0xff, 1)` | Store value to memory address |
| 96 | `0x4eb70e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4eb70e` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4eb70e` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4eb70e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4eb70e` | **PTRADD** | `(unique, 0x1000014e, 4)` | `(register, 0x4, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4eb70e` | **PTRADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0x7d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4eb70e` | **PTRADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0x7e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4eb70e` | **PTRADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0x7f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4eb70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000152, 4), (const, 0xff, 1)` | Store value to memory address |
| 105 | `0x4eb70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000156, 4), (const, 0xff, 1)` | Store value to memory address |
| 106 | `0x4eb70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015a, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 107 | `0x4eb71a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4eb71a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c2, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 109 | `0x4eb71a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4eb71a` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4eb71a` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4eb71a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4eb71a` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4eb71d` | **BRANCH** | `` | `(ram, 0x4eb76f, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x4eb720` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 116 | `0x4eb720` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4eb720` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4eb720` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4eb720` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4eb72a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5405b0, 8)` | Direct function call |
| 121 | `0x4eb72a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4eb72a` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4eb72a` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4eb72a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x4eb72f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x4eb731` | **CBRANCH** | `` | `(ram, 0x4eb748, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4eb733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4eb733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a6, 4)` | Load value from memory address |
| 129 | `0x4eb733` | **CAST** | `(unique, 0x100001a6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4eb736` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4eb736` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001aa, 4), (unique, 0x17...` | Store value to memory address |
| 132 | `0x4eb736` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4eb736` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4eb736` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4eb736` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4eb736` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4eb739` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x4eb73a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4eb73a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ae, 4), (register, 0x...` | Store value to memory address |
| 140 | `0x4eb73a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4eb73a` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4eb73a` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4eb73a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4eb73a` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4eb743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4eb743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 147 | `0x4eb743` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4eb743` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4eb743` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4eb743` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4eb743` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4eb746` | **BRANCH** | `` | `(ram, 0x4eb76f, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x4eb749` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 154 | `0x4eb749` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4eb749` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4eb749` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4eb749` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x4eb753` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5405e0, 8)` | Direct function call |
| 159 | `0x4eb753` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4eb753` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4eb753` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4eb753` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x4eb758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x4eb75a` | **CBRANCH** | `` | `(ram, 0x4eb775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4eb75c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4eb75c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000196, 4)` | Load value from memory address |
| 167 | `0x4eb75c` | **CAST** | `(unique, 0x10000196, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4eb75f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4eb75f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019a, 4), (unique, 0x17...` | Store value to memory address |
| 170 | `0x4eb75f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4eb75f` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4eb75f` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4eb75f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4eb75f` | **CAST** | `(unique, 0x1000019a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4eb762` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 176 | `0x4eb763` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4eb763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000019e, 4), (register, 0x...` | Store value to memory address |
| 178 | `0x4eb763` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4eb763` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4eb763` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4eb763` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4eb763` | **CAST** | `(unique, 0x1000019e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x4eb76c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4eb76c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001a2, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 185 | `0x4eb76c` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4eb76c` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4eb76c` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4eb76c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4eb76c` | **CAST** | `(unique, 0x100001a2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4eb76f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4eb76f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 192 | `0x4eb76f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4eb76f` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4eb76f` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4eb76f` | **MULTIEQUAL** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (ram, 0xb6b976, 2), (ram, 0xb6b976, 2)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4eb76f` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4eb76f` | **MULTIEQUAL** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4eb76f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4eb76f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x4eb772` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4eb772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 202 | `0x4eb772` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4eb772` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4eb772` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4eb772` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x4eb775` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4eb775` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001c6, 4)` | Load value from memory address |
| 208 | `0x4eb775` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x4eb775` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4eb775` | **MULTIEQUAL** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (ram, 0xb6b976, 2), (ram, 0xb6b976, 2...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4eb775` | **MULTIEQUAL** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4eb775` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4eb775` | **CAST** | `(unique, 0x100001c6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4eb778` | **CBRANCH** | `` | `(ram, 0x4eb783, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4eb77a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 216 | `0x4eb77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4)` | Load value from memory address |
| 217 | `0x4eb77a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 218 | `0x4eb77a` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x4eb77d` | **CBRANCH** | `` | `(ram, 0x4eb881, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x4eb783` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x4eb783` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 222 | `0x4eb789` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4eb789` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4eb789` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 225 | `0x4eb792` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 226 | `0x4eb792` | **CBRANCH** | `` | `(ram, 0x4eb798, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x4eb794` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xd, 1)` | Integer addition |
| | | | | | |
| 228 | `0x4eb796` | **BRANCH** | `` | `(ram, 0x4eb79e, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x4eb79a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xd, 1), (register, 0x0, 1)` | Signed integer less-than (<) |
| 230 | `0x4eb79a` | **CBRANCH** | `` | `(ram, 0x4eb7a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x4eb79c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf3, 1)` | Integer addition |
| | | | | | |
| 232 | `0x4eb7a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 233 | `0x4eb7a2` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x4eb7a4` | **CBRANCH** | `` | `(ram, 0x4eb831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x4eb7aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x4eb7ac` | **CBRANCH** | `` | `(ram, 0x4eb7b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x4eb7b5` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb6b976, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 238 | `0x4eb7b5` | **CBRANCH** | `` | `(ram, 0x4eb831, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4eb7b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 240 | `0x4eb7b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x4eb7b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x4eb7be` | **CBRANCH** | `` | `(ram, 0x4eb7db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x4eb7c6` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x4eb7cd` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x25, 4), (const, 0x0, 4), (c...` | Direct function call |
| 245 | `0x4eb7cd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4eb7cd` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4eb7cd` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4eb7cd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4eb7cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x4eb7d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x4eb7d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 252 | `0x4eb7d2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4eb7d2` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4eb7d2` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4eb7d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x4eb7d9` | **BRANCH** | `` | `(ram, 0x4eb7e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x4eb7df` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x4eb7e4, 4)` | Direct copy/assignment of a value |
| 258 | `0x4eb7df` | **CALL** | `` | `(ram, 0x4e9820, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 259 | `0x4eb7df` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4eb7df` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4eb7df` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4eb7df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4eb7df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x4eb7e4` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4eb7e4` | **MULTIEQUAL** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (ram, 0xb6b976, 2)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4eb7e4` | **MULTIEQUAL** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4eb7e4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4eb7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x4eb7f1` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x22, 4), (const, 0x0, 4), (c...` | Direct function call |
| 270 | `0x4eb7f1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4eb7f1` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4eb7f1` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4eb7f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4eb7f1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x4eb80a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f14c, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 276 | `0x4eb80d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x4eb812` | **CBRANCH** | `` | `(ram, 0x4eb819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4eb814` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x4eb819` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4eb819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ce, 4)` | Load value from memory address |
| 281 | `0x4eb819` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4eb819` | **CAST** | `(unique, 0x100001ce, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4eb81c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5dc, 4)` | Integer addition |
| | | | | | |
| 284 | `0x4eb824` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 285 | `0x4eb824` | **CBRANCH** | `` | `(ram, 0x4eb881, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x4eb826` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x60, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4eb826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d2, 4)` | Load value from memory address |
| 288 | `0x4eb826` | **CAST** | `(unique, 0x100001d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x4eb829` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 290 | `0x4eb82d` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x100001d6, 4)` | Unsigned integer less-than-or-equal (<=) |
| 291 | `0x4eb82d` | **CBRANCH** | `` | `(ram, 0x4eb881, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4eb82d` | **CAST** | `(unique, 0x100001d6, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4eb835` | **CALL** | `` | `(ram, 0x4e9820, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 294 | `0x4eb835` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4eb835` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4eb835` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4eb835` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x4eb83a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x4eb847` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x26, 4), (const, 0x0, 4), (c...` | Direct function call |
| 300 | `0x4eb847` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4eb847` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4eb847` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4eb847` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4eb847` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x4eb859` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x23, 4), (const, 0x0, 4), (c...` | Direct function call |
| 306 | `0x4eb859` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4eb859` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4eb859` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4eb859` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4eb859` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x4eb85e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4eb85e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001da, 4)` | Load value from memory address |
| 313 | `0x4eb85e` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4eb85e` | **MULTIEQUAL** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (ram, 0xb6b976, 2)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4eb85e` | **MULTIEQUAL** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4eb85e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4eb85e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4eb85e` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x4eb86a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xea, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4eb86a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 321 | `0x4eb876` | **CALL** | `` | `(ram, 0x4eb3c0, 8), (stack, 0xffffffffffffffe4, 4), (uniq...` | Direct function call |
| 322 | `0x4eb876` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x4eb876` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4eb876` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4eb876` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x4eb87b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015e, 4), (const, 0x0, 1)` | Store value to memory address |
| 327 | `0x4eb87b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4eb87b` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4eb87b` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4eb87b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4eb87b` | **PTRADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0x6c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4eb87b` | **PTRADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0x6d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x4eb87b` | **PTRADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0x6e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x4eb87b` | **PTRADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x6f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 335 | `0x4eb87b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000162, 4), (const, 0x0, 1)` | Store value to memory address |
| 336 | `0x4eb87b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000166, 4), (const, 0x0, 1)` | Store value to memory address |
| 337 | `0x4eb87b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016a, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 338 | `0x4eb87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4), (const, 0x0, 1)` | Store value to memory address |
| 339 | `0x4eb87e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4eb87e` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4eb87e` | **INDIRECT** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4eb87e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4eb87e` | **PTRADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x70, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4eb87e` | **PTRADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x71, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 345 | `0x4eb87e` | **PTRADD** | `(unique, 0x10000176, 4)` | `(register, 0x4, 4), (const, 0x72, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4eb87e` | **PTRADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x73, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x4eb87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000172, 4), (const, 0x0, 1)` | Store value to memory address |
| 348 | `0x4eb87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000176, 4), (const, 0x0, 1)` | Store value to memory address |
| 349 | `0x4eb87e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017a, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 350 | `0x4eb883` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x4eb883` | **MULTIEQUAL** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (ram, 0xb6b976, 2)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x4eb883` | **MULTIEQUAL** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4), (ram, 0xb6f14c, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x4eb883` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x4eb885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 355 | `0x4eb885` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 356 | `0x4eb885` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 357 | `0x4eb885` | **COPY** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4)` | Direct copy/assignment of a value |
| 358 | `0x4eb885` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 359 | `0x4eb885` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 360 | `0x4eb885` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 361 | `0x4eb885` | **COPY** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4)` | Direct copy/assignment of a value |
| 362 | `0x4eb885` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 363 | `0x4eb885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 364 | `0x4eb885` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 365 | `0x4eb885` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 366 | `0x4eb885` | **COPY** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4)` | Direct copy/assignment of a value |
| 367 | `0x4eb885` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 368 | `0x4eb885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 369 | `0x4eb885` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 370 | `0x4eb885` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 371 | `0x4eb885` | **COPY** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4)` | Direct copy/assignment of a value |
| 372 | `0x4eb885` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 373 | `0x4eb885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 374 | `0x4eb885` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 375 | `0x4eb885` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 376 | `0x4eb885` | **COPY** | `(ram, 0xb6f14c, 4)` | `(ram, 0xb6f14c, 4)` | Direct copy/assignment of a value |
| 377 | `0x4eb885` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 378 | `0x4eb885` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |