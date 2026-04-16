# P-code Listing: `FUN_006d3853`

> **Function:** `FUN_006d3853` | **Entry:** `0x6d3853` | **Total ops:** 158

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |
| `FUN_007f0dc0` | `0x7f0dc0` | — | [method.md](../FUN_007f0dc0_0x7f0dc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004c4ba0` | `0x4c4ba0` | — | [method.md](../FUN_004c4ba0_0x4c4ba0/method.md) | No |
| `FUN_0074a490` | `0x74a490` | — | [method.md](../FUN_0074a490_0x74a490/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00732290` | `0x732290` | — | [method.md](../FUN_00732290_0x732290/method.md) | No |
| `FUN_007322b0` | `0x7322b0` | — | [method.md](../FUN_007322b0_0x7322b0/method.md) | No |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_007328a0` | `0x7328a0` | — | [method.md](../FUN_007328a0_0x7328a0/method.md) | No |
| `FUN_004c88f0` | `0x4c88f0` | — | [method.md](../FUN_004c88f0_0x4c88f0/method.md) | No |
| `FUN_006d3700` | `0x6d3700` | — | [method.md](../FUN_006d3700_0x6d3700/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_006fdfe0` | `0x6fdfe0` | — | [method.md](../FUN_006fdfe0_0x6fdfe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3854` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6d385c` | **CALL** | `` | `(ram, 0x7f1200, 8)` | Direct function call |
| 2 | `0x6d385c` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6d385c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6d385c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6d385c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x6d386c` | **CALL** | `` | `(ram, 0x7f0dc0, 8)` | Direct function call |
| 7 | `0x6d386c` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d386c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6d386c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6d386c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6d386c` | **COPY** | `(unique, 0x10000187, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6d3875` | **LOAD** | `(unique, 0x1000018b, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x6d3875` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d3875` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000017b, 4), (stack, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6d3875` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6d3880` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x6d388c` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 18 | `0x6d388c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6d388c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x6d388c` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6d388c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6d388c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6d388c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6d388c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6d3893` | **CALL** | `` | `(ram, 0x4c4ba0, 8)` | Direct function call |
| 26 | `0x6d3893` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6d3893` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6d3893` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6d3893` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6d389b` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x6d389b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6d389b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6d38a4` | **CALL** | `` | `(ram, 0x74a490, 8)` | Direct function call |
| 34 | `0x6d38a4` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6d38a4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6d38a4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6d38a4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6d38ab` | **CALL** | `` | `(ram, 0x74bf20, 8)` | Direct function call |
| 39 | `0x6d38ab` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6d38ab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6d38ab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6d38ab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x6d38b5` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 44 | `0x6d38b5` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6d38b5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6d38b5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6d38b5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6d38be` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000187, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x6d38c3` | **CALL** | `` | `(ram, 0x732290, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 50 | `0x6d38c3` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6d38c3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6d38c3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6d38c3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x6d38cb` | **CALL** | `` | `(ram, 0x7322b0, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 55 | `0x6d38cb` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6d38cb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6d38cb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6d38cb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6d38d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x6d38d5` | **INT_AND** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x6d38da` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 62 | `0x6d38da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6d38da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6d38e3` | **CALL** | `` | `(ram, 0x74c790, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 65 | `0x6d38e3` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6d38e3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6d38e3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6d38e3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6d38e3` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0x4c77c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x6d3900` | **CALL** | `` | `(ram, 0x7328a0, 8)` | Direct function call |
| 71 | `0x6d3900` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d3900` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d3900` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d3900` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x6d390b` | **CALL** | `` | `(ram, 0x4c88f0, 8)` | Direct function call |
| 76 | `0x6d390b` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d390b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d390b` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6d390b` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x6d3917` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x6d391a` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6d3921` | **CBRANCH** | `` | `(ram, 0x6d3963, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x6d3923` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0xc, 4), (const, 0x384, 4)` | Integer addition |
| 84 | `0x6d3923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x6d3923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6d3929` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 87 | `0x6d3929` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x6d3929` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6d392f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x6d392f` | **INT_AND** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x6d3932` | **CBRANCH** | `` | `(ram, 0x6d398e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6d3941` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d3700, 8), (unique, 0x17200, 4)` | Direct function call |
| 93 | `0x6d3941` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6d3941` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6d3941` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6d3941` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x6d3946` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Integer addition |
| 98 | `0x6d3946` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6d3946` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6d3949` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x6d3949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6d3949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d394f` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0xa900, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x6d3956` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 105 | `0x6d3956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 106 | `0x6d3956` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6d3956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6d3959` | **CALL** | `` | `(ram, 0x7f18a0, 8)` | Direct function call |
| 109 | `0x6d3959` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d3959` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6d3959` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d3959` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x6d3961` | **BRANCH** | `` | `(ram, 0x6d398e, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x6d3963` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x6d3966` | **CBRANCH** | `` | `(ram, 0x6d396d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6d3968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x6d396b` | **CBRANCH** | `` | `(ram, 0x6d398e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x6d3986` | **CALL** | `` | `(ram, 0x6fdfe0, 8)` | Direct function call |
| 119 | `0x6d3986` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6d3986` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6d3986` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6d3986` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6d398e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 124 | `0x6d398e` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6d398e` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6d398e` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x6d398e` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x6d3993` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x6d3993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6d3993` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 131 | `0x6d3993` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6d3993` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d3993` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d3993` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6d3993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x6d3996` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x6d3998` | **CBRANCH** | `` | `(ram, 0x6d39cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6d39a7` | **CALL** | `` | `(ram, 0x6d3700, 8), (unique, 0x17200, 4)` | Direct function call |
| 139 | `0x6d39a7` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6d39a7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6d39a7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6d39a7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6d39ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x6d39ae` | **CBRANCH** | `` | `(ram, 0x6d39cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x6d39b8` | **CALL** | `` | `(ram, 0x7f1200, 8)` | Direct function call |
| 146 | `0x6d39b8` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6d39b8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6d39b8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6d39b8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x6d39c5` | **CALL** | `` | `(ram, 0x7f0dc0, 8)` | Direct function call |
| 151 | `0x6d39c5` | **INDIRECT** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6d39c5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6d39c5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d39c5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x6d39cd` | **MULTIEQUAL** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1), (ram, 0xa9b0b0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x6d39d4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 157 | `0x6d39d4` | **COPY** | `(ram, 0xa9b0b0, 1)` | `(ram, 0xa9b0b0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |