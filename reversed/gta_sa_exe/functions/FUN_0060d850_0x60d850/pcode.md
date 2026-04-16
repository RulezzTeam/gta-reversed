# P-code Listing: `FUN_0060d850`

> **Function:** `FUN_0060d850` | **Entry:** `0x60d850` | **Total ops:** 403

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015635c0` | `0x43d1f0` | — | [method.md](../thunk_FUN_015635c0_0x43d1f0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_00540640` | `0x540640` | — | [method.md](../FUN_00540640_0x540640/method.md) | No |
| `FUN_0073b2a0` | `0x73b2a0` | — | [method.md](../FUN_0073b2a0_0x73b2a0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_0073def0` | `0x73def0` | — | [method.md](../FUN_0073def0_0x73def0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00540180` | `0x540180` | — | [method.md](../FUN_00540180_0x540180/method.md) | No |
| `FUN_00540610` | `0x540610` | — | [method.md](../FUN_00540610_0x540610/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_005f0250` | `0x5f0250` | — | [method.md](../FUN_005f0250_0x5f0250/method.md) | No |
| `FUN_0060b460` | `0x60b460` | — | [method.md](../FUN_0060b460_0x60b460/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60d854` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d1f0, 8)` | Direct function call |
| 1 | `0x60d854` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x60d859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x60d85b` | **CBRANCH** | `` | `(ram, 0x60dbbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x60d861` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 5 | `0x60d861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x60d861` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x60d867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x60d869` | **CBRANCH** | `` | `(ram, 0x60dbbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x60d875` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 10 | `0x60d875` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x60d87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x60d87c` | **CBRANCH** | `` | `(ram, 0x60dbbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x60d882` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x71c, 4)` | Integer addition |
| 14 | `0x60d882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x60d882` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x60d888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x60d88e` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x60d894` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 19 | `0x60d894` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x60d894` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x60d89a` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 22 | `0x60d89a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x60d89a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x60d89d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x60d89d` | **INT_AND** | `(unique, 0x10000065, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x60d8a0` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x60d8a6` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Integer addition |
| 28 | `0x60d8a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x60d8a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x60d8ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x60d8ae` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x60d8b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000069, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x60d8b4` | **INT_AND** | `(unique, 0x10000069, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x60d8b7` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x60d8bf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540640, 8)` | Direct function call |
| 36 | `0x60d8bf` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x60d8c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x60d8c6` | **CBRANCH** | `` | `(ram, 0x60da7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x60d8d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x60d8d6` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x60d8dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x60d8e0` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x60d8e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x60d8ea` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x60d8f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x60d8f4` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x60d8fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x60d8fe` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x60d904` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x28, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x60d908` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x60d90e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x60d912` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x60d918` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x34, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x60d91c` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x60d922` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x60d926` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x60d92c` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 58 | `0x60d92c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x60d92c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x60d932` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 61 | `0x60d932` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x60d932` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x60d938` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 64 | `0x60d93a` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x60d93a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 66 | `0x60d93a` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60d93a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x60d93d` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 69 | `0x60d93d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x60d93d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x60d943` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 72 | `0x60d943` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x60d943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x60d948` | **INT_SLESS** | `(unique, 0x1000016b, 1)` | `(unique, 0x1000016a, 1), (const, 0xd, 1)` | Signed integer less-than (<) |
| 75 | `0x60d948` | **CBRANCH** | `` | `(ram, 0x60d9b4, 1), (unique, 0x1000016b, 1)` | Conditional branch based on boolean condition |
| 76 | `0x60d948` | **MULTIEQUAL** | `(unique, 0x1000016a, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x60d948` | **MULTIEQUAL** | `(unique, 0x1000016c, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x60d950` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000016a, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 79 | `0x60d953` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x60d956` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 81 | `0x60d956` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 82 | `0x60d956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 83 | `0x60d956` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x60d95d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x60d95f` | **CBRANCH** | `` | `(ram, 0x60d99e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x60d96f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b2a0, 8)` | Direct function call |
| 87 | `0x60d96f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(unique, 0x1000016c, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x60d974` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x60d976` | **CBRANCH** | `` | `(ram, 0x60d99e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x60d978` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 91 | `0x60d978` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x60d97d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x60d97f` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x60d995` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73def0, 8)` | Direct function call |
| 95 | `0x60d995` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x60d99a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x60d99c` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x60d99e` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 99 | `0x60d99e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x60d99e` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(unique, 0x1000016c, 2), (ram, 0xb6f858, 2), (ram, 0xb6f8...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x60d99e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x60d9a4` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 103 | `0x60d9a4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x60d9a4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 105 | `0x60d9a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 106 | `0x60d9a4` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60d9a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x60d9a7` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 109 | `0x60d9a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x60d9a7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x60d9ad` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 112 | `0x60d9ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x60d9ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x60d9b4` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 115 | `0x60d9b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x60d9b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x60d9ba` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 118 | `0x60d9ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x60d9ba` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(unique, 0x1000016c, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x60d9ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x60d9be` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 122 | `0x60d9be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x60d9be` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 124 | `0x60d9be` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x60d9be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x60d9c5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x60d9c8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 128 | `0x60d9c8` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 129 | `0x60d9c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x60d9c8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x60d9d2` | **CALL** | `(unique, 0x100001f9, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 132 | `0x60d9d2` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x60d9d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x60d9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x60d9dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x60d9de` | **CBRANCH** | `` | `(ram, 0x60dbbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x60d9e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x540180, 8), (register, 0x4, 4)` | Direct function call |
| 138 | `0x60d9e7` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x60d9ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x60d9ee` | **CBRANCH** | `` | `(ram, 0x60da08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x60d9f0` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 142 | `0x60d9f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x60d9f0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 144 | `0x60d9f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x60d9f7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x60d9fa` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 147 | `0x60d9fa` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 148 | `0x60d9fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 149 | `0x60d9fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| 150 | `0x60d9fa` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x60da02` | **CBRANCH** | `` | `(ram, 0x60dbbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x60da08` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 153 | `0x60da08` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x60da08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x60da0e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 156 | `0x60da11` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x60da14` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5ac, 4)` | Integer addition |
| 158 | `0x60da14` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 159 | `0x60da14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 160 | `0x60da14` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x60da1b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 162 | `0x60da1f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 163 | `0x60da1f` | **CBRANCH** | `` | `(ram, 0x60dbbc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x60da2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 165 | `0x60da2f` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x60da35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x60da39` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x60da3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x60da43` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x60da49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x60da4d` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x60da53` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 173 | `0x60da53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x60da53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 175 | `0x60da53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x60da5a` | **CBRANCH** | `` | `(ram, 0x60db5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x60da60` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x680, 4)` | Integer addition |
| 178 | `0x60da60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x60da60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x27, 4)` | Integer equality comparison (==) |
| 180 | `0x60da60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x60da67` | **CBRANCH** | `` | `(ram, 0x60db5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x60da6d` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 183 | `0x60da6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x60da6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x60da73` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 186 | `0x60da73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 1)` | Store value to memory address |
| 187 | `0x60da73` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x60da73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x60da77` | **BRANCH** | `` | `(ram, 0x60db65, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x60da7e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540610, 8)` | Direct function call |
| 191 | `0x60da7e` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x60da83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x60da85` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x60da91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x60da95` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x60da9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x60da9f` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x60daa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x60daa9` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x60daaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x60dab3` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x60dab9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f858, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x60dabd` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x60dac3` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 205 | `0x60dac3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x60dac3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x60dac9` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 208 | `0x60dac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x60dac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x60dacf` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 211 | `0x60dad1` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 212 | `0x60dad1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 213 | `0x60dad1` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x60dad1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x60dad4` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 216 | `0x60dad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 217 | `0x60dad4` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x60dad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x60dada` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 220 | `0x60dada` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x60dada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x60dadd` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 223 | `0x60dadf` | **CBRANCH** | `` | `(ram, 0x60dae5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x60dae1` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 225 | `0x60dae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 1)` | Store value to memory address |
| 226 | `0x60dae1` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x60dae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x60dae5` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 229 | `0x60dae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x60dae5` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x60dae5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x60daeb` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 233 | `0x60daeb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x60daeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x60daee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x60daf0` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x60daf6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 238 | `0x60daf9` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 239 | `0x60dafc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 240 | `0x60dafc` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 241 | `0x60dafc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 242 | `0x60dafc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x60db03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x60db05` | **CBRANCH** | `` | `(ram, 0x60db4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x60db15` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b2a0, 8)` | Direct function call |
| 246 | `0x60db15` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x60db1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 248 | `0x60db1c` | **CBRANCH** | `` | `(ram, 0x60db4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x60db1e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 250 | `0x60db1e` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x60db23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x60db25` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x60db3f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73def0, 8)` | Direct function call |
| 254 | `0x60db3f` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x60db44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x60db46` | **CBRANCH** | `` | `(ram, 0x60d9be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x60db4c` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 258 | `0x60db4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x60db4c` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x60db4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x60db52` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 262 | `0x60db52` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x60db52` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 264 | `0x60db52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 265 | `0x60db52` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x60db52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x60db55` | **BRANCH** | `` | `(ram, 0x60dad4, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x60db5a` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 269 | `0x60db5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 270 | `0x60db5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x60db60` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer addition |
| | | | | | |
| 272 | `0x60db62` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 273 | `0x60db62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 274 | `0x60db62` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x60db62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x60db65` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 277 | `0x60db65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x60db65` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x60db65` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x60db6b` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 281 | `0x60db6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x60db6e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 283 | `0x60db70` | **INT_SLESS** | `(unique, 0x10000173, 1)` | `(const, 0xff, 1), (unique, 0x10000176, 1)` | Signed integer less-than (<) |
| | | | | | |
| 284 | `0x60db73` | **CBRANCH** | `` | `(ram, 0x60dbb8, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 285 | `0x60db73` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x60db73` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x60db73` | **MULTIEQUAL** | `(unique, 0x10000174, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x60db73` | **MULTIEQUAL** | `(unique, 0x10000176, 1)` | `(unique, 0x10000180, 1), (unique, 0xa100, 1)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x60db73` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 290 | `0x60db73` | **COPY** | `(unique, 0x10000180, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x60db80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000172, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x60db82` | **CBRANCH** | `` | `(ram, 0x60db8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x60db84` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0x62c, 4)` | Integer addition |
| 294 | `0x60db84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x60db84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 296 | `0x60db84` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x60db8a` | **CBRANCH** | `` | `(ram, 0x60dbbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x60db8c` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000172, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 299 | `0x60db8f` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 300 | `0x60db92` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x1c, 4), (const, 0x5ac, 4)` | Integer addition |
| 301 | `0x60db92` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 302 | `0x60db92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 303 | `0x60db92` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x60db9b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 305 | `0x60db9b` | **CBRANCH** | `` | `(ram, 0x60dba9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x60db9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000172, 1), (const, 0x12, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 307 | `0x60db9f` | **CBRANCH** | `` | `(ram, 0x60dba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x60dba1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000172, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x60dba3` | **CBRANCH** | `` | `(ram, 0x60dba9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x60dba5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000172, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x60dba7` | **CBRANCH** | `` | `(ram, 0x60dbbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x60dba9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4)` | Load value from memory address |
| 313 | `0x60dba9` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xff, 1)` | Integer addition |
| 314 | `0x60dba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4), (unique, 0xa1...` | Store value to memory address |
| 315 | `0x60dba9` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4)` | Load value from memory address |
| 316 | `0x60dba9` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(unique, 0x10000174, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x60dbab` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 318 | `0x60dbab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x60dbab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x60dbb1` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 321 | `0x60dbb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x60dbb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x60dbb6` | **COPY** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x60dbb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4), (const, 0x0, 1)` | Store value to memory address |
| 325 | `0x60dbb8` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(unique, 0x10000174, 2), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x60dbbc` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 327 | `0x60dbbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x60dbbc` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x60dbbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x60dbc2` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 331 | `0x60dbc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x60dbc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x60dbc5` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 334 | `0x60dbc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 335 | `0x60dbc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 336 | `0x60dbc5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x60dbcb` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x60dbd3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 339 | `0x60dbd3` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x60dbd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x60dbda` | **CBRANCH** | `` | `(ram, 0x60dc0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x60dbe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 343 | `0x60dbe2` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x60dbe7` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 345 | `0x60dbe7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x60dbe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x60dbea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x60dbec` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x60dbee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 350 | `0x60dbf0` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 351 | `0x60dbf8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 352 | `0x60dbf8` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 353 | `0x60dbfd` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 354 | `0x60dbfd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x60dbfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 356 | `0x60dbfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x60dc01` | **CBRANCH** | `` | `(ram, 0x60dc0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x60dc03` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 359 | `0x60dc03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x60dc03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x60dc06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x60dc08` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x60dc0a` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 364 | `0x60dc0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 365 | `0x60dc0a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 366 | `0x60dc0a` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x60dc0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x60dc19` | **CALL** | `` | `(ram, 0x5f0250, 8), (register, 0x8, 4), (const, 0xc47a000...` | Direct function call |
| 369 | `0x60dc19` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x60dc1e` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 371 | `0x60dc1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x60dc1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x60dc24` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 374 | `0x60dc24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x60dc24` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 376 | `0x60dc24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x60dc28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 378 | `0x60dc2b` | **CBRANCH** | `` | `(ram, 0x60dc3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x60dc2d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 380 | `0x60dc30` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 381 | `0x60dc30` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 382 | `0x60dc30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 383 | `0x60dc30` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x60dc3a` | **CALL** | `` | `(ram, 0x60b460, 8), (unique, 0x17200, 4)` | Direct function call |
| 385 | `0x60dc3a` | **INDIRECT** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x60dc3f` | **MULTIEQUAL** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2), (ram, 0xb6f858, 2), (ram, 0xb6f858, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 388 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 389 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 390 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 391 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 392 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 393 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 394 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 395 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 396 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 397 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 398 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 399 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 400 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 401 | `0x60dc41` | **COPY** | `(ram, 0xb6f858, 2)` | `(ram, 0xb6f858, 2)` | Direct copy/assignment of a value |
| 402 | `0x60dc41` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |