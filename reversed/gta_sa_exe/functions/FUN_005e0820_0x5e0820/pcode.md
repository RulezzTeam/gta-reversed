_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005e0820`

> **Function:** `FUN_005e0820` | **Entry:** `0x5e0820` | **Total ops:** 2001

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_006d1dd0` | `0x6d1dd0` | — | [method.md](../FUN_006d1dd0_0x6d1dd0/method.md) | No |
| `FUN_004241c0` | `0x4241c0` | — | [method.md](../FUN_004241c0_0x4241c0/method.md) | No |
| `FUN_0054d920` | `0x54d920` | — | [method.md](../FUN_0054d920_0x54d920/method.md) | No |
| `FUN_0064e740` | `0x64e740` | — | [method.md](../FUN_0064e740_0x64e740/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_0044f460` | `0x44f460` | — | [method.md](../FUN_0044f460_0x44f460/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_0059b020` | `0x59b020` | — | [method.md](../FUN_0059b020_0x59b020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e082b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5e082f` | **CBRANCH** | `` | `(ram, 0x5e083f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5e082f` | **COPY** | `(unique, 0x10000ce6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5e0831` | **INT_ADD** | `(unique, 0x10000d52, 4)` | `(register, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 4 | `0x5e0831` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5e0831` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5e0837` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5e0839` | **CBRANCH** | `` | `(ram, 0x5e13aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5e083f` | **INT_ADD** | `(unique, 0x10000d56, 4)` | `(register, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 9 | `0x5e083f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x5e083f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x5e083f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5e083f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000ce6, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5e083f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e0846` | **CBRANCH** | `` | `(ram, 0x5e139e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e084e` | **INT_AND** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x5e0853` | **CALL** | `(unique, 0x10000d5a, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 17 | `0x5e0853` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5e0853` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5e0853` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5e0853` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5e0853` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5e0853` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5e0853` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5e0853` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5e0853` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5e0853` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5e0853` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e085a` | **INT_ADD** | `(unique, 0x10000d5e, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 29 | `0x5e085a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5e085a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e085d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5e085f` | **CBRANCH** | `` | `(ram, 0x5e0866, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5e0861` | **INT_ADD** | `(unique, 0x10000d66, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 34 | `0x5e0861` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5e0864` | **BRANCH** | `` | `(ram, 0x5e0869, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x5e0866` | **INT_ADD** | `(unique, 0x10000d62, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x5e0866` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e0869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 39 | `0x5e0869` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5e086f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x5e086f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5e0876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e0876` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5e087d` | **INT_ADD** | `(unique, 0x10000d6a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x5e087d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5e087d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5e0880` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x5e0882` | **CBRANCH** | `` | `(ram, 0x5e0889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5e0884` | **INT_ADD** | `(unique, 0x10000d72, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x5e0884` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d72, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5e0887` | **BRANCH** | `` | `(ram, 0x5e088c, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5e0889` | **INT_ADD** | `(unique, 0x10000d6e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x5e0889` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5e088c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x5e088c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x5e088e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x5e088e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5e0891` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5e0891` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5e089c` | **INT_ADD** | `(unique, 0x10000d76, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 61 | `0x5e089c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5e089c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5e08a5` | **INT_ADD** | `(unique, 0x10000d7a, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 64 | `0x5e08a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x5e08a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5e08b0` | **INT_ADD** | `(unique, 0x10000d7e, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 67 | `0x5e08b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5e08b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5e08b3` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 70 | `0x5e08c1` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10000, 4)` | Bitwise OR |
| | | | | | |
| 71 | `0x5e08c7` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5e08d3` | **INT_ADD** | `(unique, 0x10000d82, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 73 | `0x5e08d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5e08d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x5e08d6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000cf2, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e08d6` | **COPY** | `(unique, 0x10000cf2, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5e08d8` | **INT_ADD** | `(unique, 0x10000d86, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 78 | `0x5e08d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 79 | `0x5e08d8` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e08d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d86, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5e08db` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5e08e7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5e08f3` | **INT_ADD** | `(unique, 0x10000d8a, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 84 | `0x5e08f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5e08f3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5e08f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5e08f6` | **INT_ADD** | `(unique, 0x10000d8e, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 88 | `0x5e08f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x5e08f6` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e08f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5e08f9` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x5e08fe` | **INT_ADD** | `(unique, 0x10000d92, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 93 | `0x5e08fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 94 | `0x5e08fe` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e08fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d92, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5e0901` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1dd0, 8)` | Direct function call |
| 97 | `0x5e0901` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5e0901` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5e0901` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5e0901` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000cf6, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000d12, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000d2e, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5e0901` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5e0901` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5e0901` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5e0901` | **COPY** | `(unique, 0x10000ce2, 4)` | `(unique, 0x10000d96, 4)` | Direct copy/assignment of a value |
| 120 | `0x5e0901` | **COPY** | `(unique, 0x10000cf6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 121 | `0x5e0901` | **COPY** | `(unique, 0x10000d12, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 122 | `0x5e0901` | **COPY** | `(unique, 0x10000d2e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 123 | `0x5e0901` | **CAST** | `(unique, 0x10000d96, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5e0906` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x5e090c` | **CBRANCH** | `` | `(ram, 0x5e0978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x5e090e` | **INT_ADD** | `(unique, 0x10000d9a, 4)` | `(register, 0x1c, 4), (const, 0x590, 4)` | Integer addition |
| 127 | `0x5e090e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 128 | `0x5e090e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 129 | `0x5e090e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5e0915` | **CBRANCH** | `` | `(ram, 0x5e0978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5e092b` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x5e092f` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5e0933` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5e0933` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 135 | `0x5e0933` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x5e0936` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x5e093b` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x5e0947` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 139 | `0x5e0947` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5e0947` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5e0947` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5e0947` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000dc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5e0947` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5e0947` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5e0947` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x5e094e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54d920, 8)` | Direct function call |
| 162 | `0x5e094e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5e094e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5e094e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5e094e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5e094e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5e094e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5e094e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x5e0969` | **PTRSUB** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x5e096e` | **PTRSUB** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x5e0978` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x5e097a` | **CBRANCH** | `` | `(ram, 0x5e0a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5e0981` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x5e0987` | **CALL** | `(unique, 0x10000d9e, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 190 | `0x5e0987` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5e0987` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5e0987` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5e0987` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5e0987` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5e0987` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5e0987` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x115d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5e0987` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5e098c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x5e0992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x5e0992` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x5e0998` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x5e09a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x5e09a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x5e09aa` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 220 | `0x5e09aa` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5e09aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5e09aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5e09aa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5e09aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5e09aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5e09aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x5e09b1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54d920, 8)` | Direct function call |
| 243 | `0x5e09b1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5e09b1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5e09b1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5e09b1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5e09b1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5e09b1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5e09b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x5e09b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x5e09b8` | **CBRANCH** | `` | `(ram, 0x5e09e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x5e09c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x5e09cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x5e09d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 270 | `0x5e09d2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5e09d2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5e09d2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5e09d2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5e09d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5e09d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5e09d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x5e09da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 293 | `0x5e09dc` | **CBRANCH** | `` | `(ram, 0x5e0a62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x5e09e2` | **INT_ADD** | `(unique, 0x10000da2, 4)` | `(register, 0x1c, 4), (const, 0x590, 4)` | Integer addition |
| 295 | `0x5e09e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 296 | `0x5e09e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 297 | `0x5e09e2` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5e09e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5e09e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5e09e9` | **CBRANCH** | `` | `(ram, 0x5e0a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x5e09eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ce2, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x5e09ee` | **CBRANCH** | `` | `(ram, 0x5e09f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x5e09f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ce2, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x5e09f3` | **CBRANCH** | `` | `(ram, 0x5e0a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x5e09f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ce2, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x5e09f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x5e09fd` | **CBRANCH** | `` | `(ram, 0x5e0a04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x5e09ff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x5e0a04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x5e0a05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x5e0a0b` | **CALL** | `(unique, 0x10000da6, 4)` | `(ram, 0x64e740, 8), (unique, 0x7600, 4), (register, 0x1c,...` | Direct function call |
| 332 | `0x5e0a0b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5e0a0b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5e0a0b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5e0a0b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1206, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5e0a0b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000da6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x5e0a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 356 | `0x5e0a16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x5e0a16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x5e0a1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x5e0a1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x5e0a23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x5e0a2e` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 362 | `0x5e0a2e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5e0a2e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5e0a2e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5e0a2e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x5e0a35` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54d920, 8)` | Direct function call |
| 385 | `0x5e0a35` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5e0a35` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5e0a35` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5e0a35` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5e0a35` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5e0a35` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5e0a35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x122d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x5e0a3a` | **INT_EQUAL** | `(unique, 0x10000c78, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x5e0a3c` | **CBRANCH** | `` | `(ram, 0x5e0a67, 1), (unique, 0x10000c78, 1)` | Conditional branch based on boolean condition |
| 409 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c79, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c7d, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c81, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c85, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c89, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c8d, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c91, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c95, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c99, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000c9d, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000ca1, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000ca5, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000ca9, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cad, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cb1, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cb5, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cb9, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cbd, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cc1, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cc5, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000cc9, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5e0a3c` | **MULTIEQUAL** | `(unique, 0x10000ccd, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5e0a3c` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x5e0a56` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (stack, 0xffffffffffffff68, 4), (stac...` | Direct function call |
| 433 | `0x5e0a56` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000c79, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5e0a56` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000c7d, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5e0a56` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000c81, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5e0a56` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000c85, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000c89, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000c8d, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000c91, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000c95, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000c99, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000c9d, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000ca1, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000ca5, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000ca9, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000cad, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000cb1, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000cb5, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000cb9, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000cbd, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000cc1, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5e0a56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000cc5, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5e0a56` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000cc9, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5e0a56` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000ccd, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 455 | `0x5e0a5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 456 | `0x5e0a60` | **CBRANCH** | `` | `(ram, 0x5e0a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x5e0a62` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5e0a62` | **SUBPIECE** | `(stack, 0x9, 3)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 459 | `0x5e0a62` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0x9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 460 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5e0a62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x5e0a67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 481 | `0x5e0a67` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x10000c79, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000c81, 4), (stack, 0x8, 4), (stack, 0x8, 4)...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000c85, 4), (stack, 0xc, 4), (stack, 0xc, 4)...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000c89, 4), (stack, 0xffffffffffffffac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000c8d, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000c91, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000c95, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000c99, 4), (stack, 0xffffffffffffffbc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000c9d, 4), (stack, 0xffffffffffffffc0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000ca1, 4), (stack, 0xffffffffffffffc4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000ca5, 4), (stack, 0xffffffffffffffc8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000ca9, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000cad, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000cb1, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000cb5, 4), (stack, 0xffffffffffffffd8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000cb9, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000cbd, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000cc1, 4), (stack, 0xffffffffffffffe4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000cc5, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000cc9, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5e0a67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000ccd, 4), (stack, 0xfffffffffffffffc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x5e0a6a` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4), (const, 0x3eb5c28f, 4)` | Floating-point subtraction |
| | | | | | |
| 503 | `0x5e0a70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x5e0a70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x5e0a73` | **FLOAT_NEG** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 506 | `0x5e0a75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x5e0a75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x5e0a80` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100001f4, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 509 | `0x5e0a83` | **CBRANCH** | `` | `(ram, 0x5e0a8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 510 | `0x5e0a83` | **COPY** | `(unique, 0x10000cea, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x5e0a87` | **COPY** | `(unique, 0x10000cee, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x5e0a8b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ce2, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 513 | `0x5e0a8b` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000cea, 4), (unique, 0x10000cee, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 514 | `0x5e0a8e` | **INT_ADD** | `(unique, 0x10000daa, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 515 | `0x5e0a8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 516 | `0x5e0a8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000daa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x5e0a91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x5e0a91` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x5e0a94` | **FLOAT_ABS** | `(unique, 0x100001fc, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 520 | `0x5e0a96` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001fc, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x5e0a98` | **FLOAT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001b4, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x5e0aa2` | **CBRANCH** | `` | `(ram, 0x5e0aa9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x5e0aa4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000ce2, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x5e0aa7` | **CBRANCH** | `` | `(ram, 0x5e0ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x5e0aa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x5e0aa9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x5e0aac` | **FLOAT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0xa900, 4), (const, 0x3eb5c28f, 4)` | Floating-point addition |
| | | | | | |
| 528 | `0x5e0ab6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001d4, 4), (unique, 0x10000218, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5e0ab6` | **SUBPIECE** | `(stack, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 530 | `0x5e0aba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 531 | `0x5e0abc` | **CBRANCH** | `` | `(ram, 0x5e10d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x5e0ac6` | **FLOAT_SUB** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 533 | `0x5e0ace` | **FLOAT_SUB** | `(unique, 0x100002dc, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 534 | `0x5e0ad6` | **FLOAT_SUB** | `(unique, 0x100002c0, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 535 | `0x5e0ada` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x5e0ada` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002c0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 537 | `0x5e0ada` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 538 | `0x5e0adf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 539 | `0x5e0adf` | **FLOAT_MULT** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 540 | `0x5e0adf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x5e0ae2` | **FLOAT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002cc, 4), (unique, 0x100002b8, 4)` | Floating-point addition |
| | | | | | |
| 542 | `0x5e0ae6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 543 | `0x5e0ae6` | **FLOAT_MULT** | `(unique, 0x10000238, 4)` | `(unique, 0x10000224, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 544 | `0x5e0ae8` | **FLOAT_ADD** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000238, 4), (unique, 0x100002ac, 4)` | Floating-point addition |
| | | | | | |
| 545 | `0x5e0aea` | **FLOAT_SUB** | `(unique, 0x10000244, 4)` | `(stack, 0x4, 4), (unique, 0x1000023c, 4)` | Floating-point subtraction |
| | | | | | |
| 546 | `0x5e0af0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 547 | `0x5e0af0` | **FLOAT_MULT** | `(unique, 0x10000278, 4)` | `(unique, 0x10000244, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x5e0af4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x5e0af4` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000244, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 550 | `0x5e0af4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 551 | `0x5e0afd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x5e0afd` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000244, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 553 | `0x5e0afd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x5e0b04` | **FLOAT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x10000278, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 555 | `0x5e0b18` | **FLOAT_ADD** | `(unique, 0x100002f4, 4)` | `(unique, 0x1000026c, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 556 | `0x5e0b1c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 557 | `0x5e0b2d` | **FLOAT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000260, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 558 | `0x5e0b43` | **CALL** | `` | `(ram, 0x4241c0, 8), (unique, 0x7600, 4)` | Direct function call |
| 559 | `0x5e0b43` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5e0b43` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5e0b43` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5e0b43` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000290, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100002f4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000304, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000d46, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000d4a, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000d4e, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5e0b43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000026c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5e0b43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000260, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5e0b43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5e0b43` | **COPY** | `(unique, 0x10000d46, 4)` | `(unique, 0x10000290, 4)` | Direct copy/assignment of a value |
| 582 | `0x5e0b43` | **COPY** | `(unique, 0x10000d4a, 4)` | `(unique, 0x100002f4, 4)` | Direct copy/assignment of a value |
| 583 | `0x5e0b43` | **COPY** | `(unique, 0x10000d4e, 4)` | `(unique, 0x10000304, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x5e0b4a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54d920, 8)` | Direct function call |
| 585 | `0x5e0b4a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5e0b4a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5e0b4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5e0b4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 607 | `0x5e0b4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 608 | `0x5e0b51` | **CBRANCH** | `` | `(ram, 0x5e0b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x5e0b61` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 610 | `0x5e0b66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 611 | `0x5e0b6b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 612 | `0x5e0b6b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5e0b6b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5e0b6b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5e0b6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x5e0b73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 635 | `0x5e0b75` | **CBRANCH** | `` | `(ram, 0x5e10d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x5e0b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x5e0b7b` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5e0b7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5e0b7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x5e0b7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x5e0b7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 650 | `0x5e0b85` | **FLOAT_SUB** | `(unique, 0x10000340, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 651 | `0x5e0b8b` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x5e0b8f` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(unique, 0x10000340, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 653 | `0x5e0ba0` | **INT2FLOAT** | `(unique, 0x100003f0, 4)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| 654 | `0x5e0ba0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x5e0ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 665 | `0x5e0ba4` | **INT_ADD** | `(unique, 0x10000dae, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 666 | `0x5e0ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 667 | `0x5e0ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x5e0ba7` | **FLOAT_MULT** | `(unique, 0x10000354, 4)` | `(unique, 0x100003f0, 4), (unique, 0x10000344, 4)` | Floating-point multiplication |
| | | | | | |
| 669 | `0x5e0bab` | **FLOAT_ADD** | `(unique, 0x10000358, 4)` | `(unique, 0x10000354, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 670 | `0x5e0bb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x5e0bb1` | **FLOAT_MULT** | `(unique, 0x1000038c, 4)` | `(unique, 0x10000358, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 672 | `0x5e0bb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x5e0bb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x5e0bb6` | **FLOAT_MULT** | `(unique, 0x10000380, 4)` | `(unique, 0x10000358, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 675 | `0x5e0bb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x5e0bbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x5e0bbf` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x10000358, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 678 | `0x5e0bbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 679 | `0x5e0bca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 680 | `0x5e0bca` | **FLOAT_MULT** | `(unique, 0x100003f8, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 681 | `0x5e0bd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x5e0bd0` | **FLOAT_MULT** | `(unique, 0x1000041c, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 683 | `0x5e0bd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x5e0bd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x5e0bd7` | **FLOAT_MULT** | `(unique, 0x10000444, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 686 | `0x5e0bd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 687 | `0x5e0be0` | **FLOAT_ADD** | `(unique, 0x1000040c, 4)` | `(unique, 0x100003f8, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| | | | | | |
| 688 | `0x5e0be8` | **FLOAT_ADD** | `(unique, 0x10000434, 4)` | `(unique, 0x1000041c, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point addition |
| | | | | | |
| 689 | `0x5e0bf4` | **FLOAT_ADD** | `(unique, 0x10000450, 4)` | `(unique, 0x10000444, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point addition |
| | | | | | |
| 690 | `0x5e0c00` | **FLOAT_ADD** | `(unique, 0x100003c8, 4)` | `(unique, 0x1000040c, 4), (unique, 0x1000038c, 4)` | Floating-point addition |
| | | | | | |
| 691 | `0x5e0c14` | **FLOAT_ADD** | `(unique, 0x1000045c, 4)` | `(unique, 0x10000434, 4), (unique, 0x10000380, 4)` | Floating-point addition |
| | | | | | |
| 692 | `0x5e0c24` | **FLOAT_ADD** | `(unique, 0x10000468, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000374, 4)` | Floating-point addition |
| | | | | | |
| 693 | `0x5e0c38` | **INT_ADD** | `(unique, 0x10000db2, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 694 | `0x5e0c38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 695 | `0x5e0c38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x5e0c3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 697 | `0x5e0c3d` | **CBRANCH** | `` | `(ram, 0x5e0c54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x5e0c3f` | **INT_ADD** | `(unique, 0x10000dc2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 699 | `0x5e0c3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 700 | `0x5e0c3f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5e0c3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x5e0c42` | **INT_ADD** | `(unique, 0x10000dc6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 703 | `0x5e0c42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 704 | `0x5e0c42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dc6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x5e0c45` | **INT_ADD** | `(unique, 0x10000dca, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 706 | `0x5e0c45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 707 | `0x5e0c45` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5e0c45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x5e0c48` | **INT_ADD** | `(unique, 0x10000dce, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 710 | `0x5e0c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x5e0c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x5e0c4f` | **INT_ADD** | `(unique, 0x10000dd2, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 713 | `0x5e0c4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 714 | `0x5e0c4f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5e0c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x5e0c52` | **BRANCH** | `` | `(ram, 0x5e0c61, 1)` | Unconditional jump to target address |
| | | | | | |
| 717 | `0x5e0c58` | **INT_ADD** | `(unique, 0x10000db6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 718 | `0x5e0c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 719 | `0x5e0c58` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1138, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5e0c58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x5e0c5b` | **INT_ADD** | `(unique, 0x10000dba, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 722 | `0x5e0c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 723 | `0x5e0c5b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1142, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5e0c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x5e0c5e` | **INT_ADD** | `(unique, 0x10000dbe, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 726 | `0x5e0c5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100004...` | Store value to memory address |
| 727 | `0x5e0c5e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5e0c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x5e0c61` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x5e0c63` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54d920, 8)` | Direct function call |
| 731 | `0x5e0c63` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5e0c63` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5e0c63` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5e0c63` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100003c8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000045c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000468, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000cfa, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000d16, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000d32, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000040c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000434, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000450, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5e0c63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000380, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5e0c63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000374, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5e0c63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000444, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5e0c63` | **COPY** | `(unique, 0x10000cfa, 4)` | `(unique, 0x100003c8, 4)` | Direct copy/assignment of a value |
| 754 | `0x5e0c63` | **COPY** | `(unique, 0x10000d16, 4)` | `(unique, 0x1000045c, 4)` | Direct copy/assignment of a value |
| 755 | `0x5e0c63` | **COPY** | `(unique, 0x10000d32, 4)` | `(unique, 0x10000468, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 756 | `0x5e0c68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 757 | `0x5e0c6a` | **CBRANCH** | `` | `(ram, 0x5e0c94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 758 | `0x5e0c7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x5e0c7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x5e0c84` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 761 | `0x5e0c84` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5e0c84` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5e0c84` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5e0c84` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5e0c84` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5e0c84` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5e0c84` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5e0c84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)