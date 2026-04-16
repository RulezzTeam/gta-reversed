# P-code Listing: `FUN_004c4360`

> **Function:** `FUN_004c4360` | **Entry:** `0x4c4360` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4b80` | `0x4c4b80` | — | [method.md](../FUN_004c4b80_0x4c4b80/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_005d7f40` | `0x5d7f40` | — | [method.md](../FUN_005d7f40_0x5d7f40/method.md) | No |
| `FUN_005d7f00` | `0x5d7f00` | — | [method.md](../FUN_005d7f00_0x5d7f00/method.md) | No |
| `FUN_005d5b80` | `0x5d5b80` | — | [method.md](../FUN_005d5b80_0x5d5b80/method.md) | No |
| `FUN_005d5b60` | `0x5d5b60` | — | [method.md](../FUN_005d5b60_0x5d5b60/method.md) | No |
| `thunk_FUN_0156f270` | `0x49ce10` | — | [method.md](../thunk_FUN_0156f270_0x49ce10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c4363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4c4363` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4c4366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4c4369` | **CBRANCH** | `` | `(ram, 0x4c4384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4c436b` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 5 | `0x4c436b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4c436b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c4374` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(ram, 0xc3a1e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 8 | `0x4c4374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x4c4374` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4c4377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4c4379` | **CBRANCH** | `` | `(ram, 0x4c437f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4c437b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 13 | `0x4c437b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x4c437d` | **BRANCH** | `` | `(ram, 0x4c4381, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x4c437f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c4381` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x1000008f, 4), (const, 0xd, 4)` | Integer addition |
| 17 | `0x4c4381` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4c4381` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer subtraction |
| 19 | `0x4c4381` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 20 | `0x4c4381` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4c4381` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4c4381` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x4c4381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4c4384` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x4c4388` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 26 | `0x4c4388` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4c4388` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4c438b` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 29 | `0x4c438b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4c438b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4c4394` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(ram, 0xc3a1e0, 4), (unique, 0x17200, 4)` | Integer addition |
| 32 | `0x4c4394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x4c4394` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4c4397` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4c4399` | **CBRANCH** | `` | `(ram, 0x4c439f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4c439b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 37 | `0x4c439b` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0x4c439d` | **BRANCH** | `` | `(ram, 0x4c43a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4c439f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4c43a1` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (const, 0xd, 4)` | Integer addition |
| 41 | `0x4c43a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4c43a1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17200, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4c43a1` | **CAST** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 44 | `0x4c43a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4c43a4` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer addition |
| | | | | | |
| 46 | `0x4c43a8` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0xd, 4)` | Integer addition |
| 47 | `0x4c43a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 48 | `0x4c43a8` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4c43a8` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x4c43a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4c43ab` | **CALL** | `` | `(ram, 0x4c4b80, 8)` | Direct function call |
| 52 | `0x4c43ab` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x4c43b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x4c43b4` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 55 | `0x4c43b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4c43b4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x4c43b4` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c43b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4c43b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x4c43ba` | **CBRANCH** | `` | `(ram, 0x4c43cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4c43bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x4c43c0` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 63 | `0x4c43c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4c43c0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 65 | `0x4c43c0` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c43c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4c43c4` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 68 | `0x4c43c4` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4c43cc` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4c43cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d7f40, 8), (stack, 0x4, 4)` | Direct function call |
| 71 | `0x4c43cd` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x4c43d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x4c43d8` | **CBRANCH** | `` | `(ram, 0x4c43e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4c43da` | **CALL** | `` | `(ram, 0x5d7f00, 8)` | Direct function call |
| 75 | `0x4c43da` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4c43e2` | **BRANCH** | `` | `(ram, 0x4c43fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x4c43e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5d5b80, 8), (stack, 0x4, 4)` | Direct function call |
| 78 | `0x4c43e4` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x4c43ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4c43ee` | **CBRANCH** | `` | `(ram, 0x4c43fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4c43f3` | **CALL** | `` | `(ram, 0x5d5b60, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 82 | `0x4c43f3` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4c43fb` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x4c43fd` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4), (const, 0x12, 4)` | Integer addition |
| 85 | `0x4c43fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4c43fd` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 87 | `0x4c43fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4c4401` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x100000bf, 2)` | Signed integer less-than (<) |
| 89 | `0x4c4401` | **CAST** | `(unique, 0x100000bf, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4c4403` | **CBRANCH** | `` | `(ram, 0x4c441a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x4c4405` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x7800, 2)` | Bitwise AND |
| | | | | | |
| 92 | `0x4c440a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x3000, 2)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x4c440f` | **CBRANCH** | `` | `(ram, 0x4c441a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4c4412` | **CALL** | `` | `(ram, 0x49ce10, 8), (stack, 0x4, 4)` | Direct function call |
| 95 | `0x4c4412` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x4c441a` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x12, 4)` | Integer addition |
| 97 | `0x4c441a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4c441a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 99 | `0x4c441a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 100 | `0x4c441a` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4c441a` | **MULTIEQUAL** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4), (ram, 0xc3a1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4c441a` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 103 | `0x4c441a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4c4420` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 105 | `0x4c4420` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |