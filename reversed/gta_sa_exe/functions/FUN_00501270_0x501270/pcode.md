# P-code Listing: `FUN_00501270`

> **Function:** `FUN_00501270` | **Entry:** `0x501270` | **Total ops:** 206

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x501274` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x501274` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x501274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x501274` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50127c` | **CBRANCH** | `` | `(ram, 0x5012a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x501280` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x501280` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x501280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x501288` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x501288` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x501288` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x501288` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x501290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x501294` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 14 | `0x501294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 15 | `0x501294` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x501294` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x501294` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x501294` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50129b` | **CBRANCH** | `` | `(ram, 0x501478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5012a1` | **MULTIEQUAL** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (ram, 0x8cbfcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5012a1` | **MULTIEQUAL** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (ram, 0x8cbfd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5012a1` | **MULTIEQUAL** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (ram, 0xb6ba9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x5012a3` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 24 | `0x5012a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5012a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5012ac` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 27 | `0x5012ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x5012ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5012ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 30 | `0x5012ba` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5012ba` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5012ba` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x5012bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5012c1` | **CBRANCH** | `` | `(ram, 0x50131b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5012c3` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 36 | `0x5012c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5012c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5012ca` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 39 | `0x5012ce` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 40 | `0x5012d1` | **CBRANCH** | `` | `(ram, 0x5012f6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5012d7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 42 | `0x5012d7` | **CBRANCH** | `` | `(ram, 0x5012f6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5012d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 44 | `0x5012dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 45 | `0x5012dc` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x5012dc` | **INT_MULT** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 47 | `0x5012dc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x5012e4` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 49 | `0x5012e4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x5012e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 51 | `0x5012e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5012f0` | **CBRANCH** | `` | `(ram, 0x501478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5012f8` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 54 | `0x5012f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5012f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x501300` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 57 | `0x501300` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x501300` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x501300` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x501308` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 61 | `0x501308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 62 | `0x501308` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x501308` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x501308` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x501308` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x50130f` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 67 | `0x50130f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x50130f` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50130f` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50130f` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x50130f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x501318` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x501318` | **COPY** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4)` | Direct copy/assignment of a value |
| 74 | `0x501318` | **COPY** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4)` | Direct copy/assignment of a value |
| 75 | `0x501318` | **COPY** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x50131f` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 77 | `0x50131f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x50131f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x501322` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 80 | `0x501322` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x501322` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 82 | `0x501322` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x501322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x501329` | **CBRANCH** | `` | `(ram, 0x501465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x50132f` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 86 | `0x50132f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x50132f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x501335` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x501337` | **CBRANCH** | `` | `(ram, 0x501465, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x50133d` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x50133d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x50133d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x501340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x501342` | **CBRANCH** | `` | `(ram, 0x501370, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x501344` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 96 | `0x501344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x501344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x501347` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 99 | `0x501347` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x501347` | **FLOAT_DIV** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 101 | `0x501347` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x50134a` | **FLOAT_ABS** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4)` | Floating-point absolute value |
| | | | | | |
| 103 | `0x501352` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000063, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 104 | `0x501359` | **CBRANCH** | `` | `(ram, 0x5013d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x501369` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 106 | `0x50136c` | **CBRANCH** | `` | `(ram, 0x5013d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x501370` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x501378` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 109 | `0x501378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x501378` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x501378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x50137b` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 113 | `0x50137b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x50137b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x50137e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 116 | `0x501381` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x501384` | **CBRANCH** | `` | `(ram, 0x50138e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x501386` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x50138e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x501392` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3d4ccccd, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x50139d` | **CBRANCH** | `` | `(ram, 0x5013f1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x50139f` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 123 | `0x50139f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x50139f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5013a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x5013a7` | **CBRANCH** | `` | `(ram, 0x501478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5013b1` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 128 | `0x5013b1` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5013b1` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5013b1` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x5013bc` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 132 | `0x5013bc` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5013bc` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5013bc` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5013c1` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 136 | `0x5013c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x5013c1` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5013c1` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5013c1` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5013c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5013cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 142 | `0x5013cd` | **COPY** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4)` | Direct copy/assignment of a value |
| 143 | `0x5013cd` | **COPY** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4)` | Direct copy/assignment of a value |
| 144 | `0x5013cd` | **COPY** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x5013d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000063, 4)` | Floating-point less-than |
| | | | | | |
| 146 | `0x5013dd` | **CBRANCH** | `` | `(ram, 0x5013eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x5013e1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5013e9` | **BRANCH** | `` | `(ram, 0x501378, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x5013fd` | **CALL** | `(unique, 0x10000194, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xfffffffffffffffc, 4), (cons...` | Direct function call |
| 150 | `0x5013fd` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5013fd` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5013fd` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5013fd` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x8cbfd8, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x5013fd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000194, 10)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x501402` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 156 | `0x50140b` | **CALL** | `(unique, 0x1000019e, 10)` | `(ram, 0x4d9e50, 8), (unique, 0xa900, 4)` | Direct function call |
| 157 | `0x50140b` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x50140b` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x50140b` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x50140b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000019e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x501410` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 162 | `0x501410` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x50141e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbfcc, 4)` | P-code operation |
| 164 | `0x50141e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 165 | `0x501426` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 166 | `0x501426` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x501426` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x50142d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 169 | `0x50143b` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(ram, 0xb6ba9c, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x501443` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 171 | `0x501443` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 172 | `0x501443` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x50144a` | **FLOAT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (ram, 0x8cbfd0, 4)` | Floating-point addition |
| | | | | | |
| 174 | `0x50145b` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0x1, 4), (unique, 0x17100, 2)...` | Direct function call |
| 175 | `0x50145b` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x50145b` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x50145b` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x501462` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 179 | `0x501462` | **COPY** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4)` | Direct copy/assignment of a value |
| 180 | `0x501462` | **COPY** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4)` | Direct copy/assignment of a value |
| 181 | `0x501462` | **COPY** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x501466` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x501468` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x501468` | **MULTIEQUAL** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (ram, 0x8cbfcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x501468` | **MULTIEQUAL** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (ram, 0x8cbfd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x501468` | **MULTIEQUAL** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (ram, 0xb6ba9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x50146b` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 188 | `0x50146b` | **INDIRECT** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x50146b` | **INDIRECT** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x50146b` | **INDIRECT** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x501470` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x501471` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x501475` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 194 | `0x501475` | **CBRANCH** | `` | `(ram, 0x501468, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x501478` | **MULTIEQUAL** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4), (ram, 0x8cbfcc, 4), (ram, 0x8cbfcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x501478` | **MULTIEQUAL** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4), (ram, 0x8cbfd0, 4), (ram, 0x8cbfd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x501478` | **MULTIEQUAL** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4), (ram, 0xb6ba9c, 4), (ram, 0xb6ba9c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x50147a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 199 | `0x50147a` | **COPY** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4)` | Direct copy/assignment of a value |
| 200 | `0x50147a` | **COPY** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4)` | Direct copy/assignment of a value |
| 201 | `0x50147a` | **COPY** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4)` | Direct copy/assignment of a value |
| 202 | `0x50147a` | **COPY** | `(ram, 0x8cbfcc, 4)` | `(ram, 0x8cbfcc, 4)` | Direct copy/assignment of a value |
| 203 | `0x50147a` | **COPY** | `(ram, 0x8cbfd0, 4)` | `(ram, 0x8cbfd0, 4)` | Direct copy/assignment of a value |
| 204 | `0x50147a` | **COPY** | `(ram, 0xb6ba9c, 4)` | `(ram, 0xb6ba9c, 4)` | Direct copy/assignment of a value |
| 205 | `0x50147a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |