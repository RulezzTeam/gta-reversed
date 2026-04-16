# P-code Listing: `FUN_004b35a0`

> **Function:** `FUN_004b35a0` | **Entry:** `0x4b35a0` | **Total ops:** 378

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00605550` | `0x605550` | — | [method.md](../FUN_00605550_0x605550/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_005448b0` | `0x5448b0` | — | [method.md](../FUN_005448b0_0x5448b0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| bool | bool | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b35a6` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (const, 0x42, 4)` | Integer addition |
| 1 | `0x4b35a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b35a6` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4b35a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4b35a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4b35ab` | **CBRANCH** | `` | `(ram, 0x4b35bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b35ad` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000267, 4), (const, 0x43, 4)` | Integer addition |
| 7 | `0x4b35ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4b35ad` | **CAST** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x4b35ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4b35b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x4b35b2` | **CBRANCH** | `` | `(ram, 0x4b35bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4b35b4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4b35ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 14 | `0x4b35ba` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 15 | `0x4b35ba` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4b35c5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 17 | `0x4b35c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4b35c5` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4b35ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4b35cc` | **CBRANCH** | `` | `(ram, 0x4b35d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4b35ce` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4b35ce` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x4b35d0` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 32 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 33 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 34 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 35 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 36 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 37 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 38 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 39 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 40 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 41 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 42 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 43 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 44 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 45 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 46 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 47 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 48 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 49 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 50 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 51 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 52 | `0x4b35d6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 53 | `0x4b35d6` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |
| 54 | `0x4b35d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 55 | `0x4b35db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 56 | `0x4b35db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4b35db` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4b35e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x4b35e5` | **CBRANCH** | `` | `(ram, 0x4b35ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x4b35e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 61 | `0x4b35e9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4b35e9` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4b35ee` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 64 | `0x4b35ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x4b35ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4b35f4` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 67 | `0x4b35f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4b35f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4b35fa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 70 | `0x4b35fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x4b35fd` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4b35ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4b35ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer inequality comparison (!=) |
| 74 | `0x4b35ff` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4b35ff` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4b35ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4b3603` | **CBRANCH** | `` | `(ram, 0x4b3611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4b3605` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 79 | `0x4b3605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x4b3605` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 81 | `0x4b3605` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x4b3605` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4b360f` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4b3613` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x4b3613` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4b3613` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x4b361b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x4b3622` | **CBRANCH** | `` | `(ram, 0x4b3668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4b3624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4b3624` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4b3627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4b3629` | **CBRANCH** | `` | `(ram, 0x4b3668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4b362b` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 94 | `0x4b362b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4b362b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4b362e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 97 | `0x4b3631` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 98 | `0x4b3634` | **CBRANCH** | `` | `(ram, 0x4b3668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4b3636` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 100 | `0x4b3636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x4b3636` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 102 | `0x4b3636` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x4b363c` | **CBRANCH** | `` | `(ram, 0x4b3668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4b363e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4b363e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x4b3642` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 107 | `0x4b3642` | **CBRANCH** | `` | `(ram, 0x4b3668, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x4b3652` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x3e8, 4)` | Direct function call |
| 109 | `0x4b3652` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4b3652` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x4b3657` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x4b3659` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x4b365f` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 114 | `0x4b365f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4b365f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 116 | `0x4b365f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4b3662` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4b3668` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4b3668` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x4b366a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 121 | `0x4b366a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4b366a` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x4b3672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x4b3674` | **CBRANCH** | `` | `(ram, 0x4b36a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x4b3676` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 126 | `0x4b367d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 127 | `0x4b3683` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4b3683` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x4b3683` | **PTRSUB** | `(unique, 0x1000020f, 4)` | `(const, 0x0, 4), (const, 0xb7cee6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x4b3689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x4b368b` | **CBRANCH** | `` | `(ram, 0x4b36a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x4b368d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4b368d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4b3690` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x4b3693` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4b3699` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x4b369c` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x4b36a2` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 139 | `0x4b36a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x4b36a2` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 141 | `0x4b36a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x4b36a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4b36a9` | **CBRANCH** | `` | `(ram, 0x4b36e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x4b36ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x4b36b0` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 146 | `0x4b36b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4b36b0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 148 | `0x4b36b0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4b36b0` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4b36b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4b36b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 152 | `0x4b36b7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4b36b7` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4b36bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x4b36c2` | **CBRANCH** | `` | `(ram, 0x4b36e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x4b36c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x4b36c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x4b36c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x4b36ca` | **CBRANCH** | `` | `(ram, 0x4b36e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4b36cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x4b36cf` | **CBRANCH** | `` | `(ram, 0x4b36e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x4b36d1` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 163 | `0x4b36d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x4b36d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4b36df` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 166 | `0x4b36e2` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4b36e8` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 168 | `0x4b36e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x4b36e8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 170 | `0x4b36e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x4b36e8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4b36e8` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4b36e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4b36ef` | **CBRANCH** | `` | `(ram, 0x4b371b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4b36f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x4b36f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x4b36f7` | **CALL** | `(unique, 0x10000297, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 178 | `0x4b36f7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4b36f7` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4b36f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4b36fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x4b3701` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x4b3704` | **CBRANCH** | `` | `(ram, 0x4b371b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x4b3706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4b3706` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x4b3709` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x4b370c` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x4b3712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x4b3715` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x4b371b` | **LOAD** | `(unique, 0x1000025b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x4b371b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4b371b` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4b371b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4b371b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000025b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 195 | `0x4b371e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x4b3720` | **CBRANCH** | `` | `(ram, 0x4b383d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4b3726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4b3726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 199 | `0x4b3726` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x4b372a` | **CBRANCH** | `` | `(ram, 0x4b375e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x4b372c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x4b372c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x4b372f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x4b3731` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x4b3737` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 206 | `0x4b3737` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x4b3737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4b373a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 209 | `0x4b373d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 210 | `0x4b3740` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x4b3746` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000029f, 4), (const, 0x25, 4)` | Integer addition |
| 212 | `0x4b3746` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x4b3746` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 214 | `0x4b3746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 215 | `0x4b3746` | **CAST** | `(unique, 0x1000029f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 216 | `0x4b3746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x4b3749` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x4b374f` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 219 | `0x4b374f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 220 | `0x4b374f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4b3755` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000119, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x4b3755` | **INT_AND** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 223 | `0x4b3758` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x4b3766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x4b3766` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x4b3769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x4b376b` | **CBRANCH** | `` | `(ram, 0x4b383d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4b3771` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 229 | `0x4b3771` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x4b3771` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x4b3774` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 232 | `0x4b3777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x4b377a` | **CBRANCH** | `` | `(ram, 0x4b383d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x4b3789` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 235 | `0x4b3789` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4b3789` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x4b378e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 238 | `0x4b3790` | **CBRANCH** | `` | `(ram, 0x4b383d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x4b37a2` | **CALL** | `(unique, 0x100002af, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 240 | `0x4b37a2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4b37a2` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4b37a2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x4b37a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x4b37ab` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x4b37ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x4b37ab` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 247 | `0x4b37ab` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4b37ab` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4b37ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4b37ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x4b37b3` | **CBRANCH** | `` | `(ram, 0x4b383d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x4b37b9` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 253 | `0x4b37b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x4b37b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x4b37bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x4b37be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 257 | `0x4b37c1` | **CBRANCH** | `` | `(ram, 0x4b37c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4b37c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 259 | `0x4b37c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x4b37c6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4b37c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x4b37c9` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 263 | `0x4b37c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x4b37c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x4b37cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 266 | `0x4b37ce` | **CBRANCH** | `` | `(ram, 0x4b37d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4b37d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 268 | `0x4b37d3` | **BRANCH** | `` | `(ram, 0x4b37d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 269 | `0x4b37d5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 270 | `0x4b37d8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x4b37de` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| 272 | `0x4b37de` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4b37de` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x4b37e7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 275 | `0x4b37e7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4b37e7` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x4b37ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x4b37ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x4b37f8` | **CALL** | `(unique, 0x100002bf, 10)` | `(ram, 0x605550, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 280 | `0x4b37f8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4b37f8` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4b37f8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002bf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4b37fd` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 284 | `0x4b37fd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 285 | `0x4b37fd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 286 | `0x4b3805` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 287 | `0x4b3808` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x4b380e` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 289 | `0x4b380e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x4b380e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x4b3815` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 292 | `0x4b3815` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x4b3815` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 294 | `0x4b3815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x4b3818` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 296 | `0x4b3818` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4b381f` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 298 | `0x4b381f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x4b381f` | **FLOAT_MULT** | `(unique, 0x100001db, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 300 | `0x4b381f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x4b3822` | **FLOAT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001bf, 4)` | Floating-point addition |
| | | | | | |
| 302 | `0x4b3828` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 303 | `0x4b3828` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 304 | `0x4b382a` | **FLOAT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001c3, 4)` | Floating-point addition |
| | | | | | |
| 305 | `0x4b382c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c7, 4), (ram, 0xc0b034, 4)` | Floating-point less-than |
| | | | | | |
| 306 | `0x4b3837` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x4b383d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x4b383d` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4b383d` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4b383d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x4b3840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x4b3842` | **CBRANCH** | `` | `(ram, 0x4b3873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x4b3844` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 314 | `0x4b3844` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x4b3844` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x4b3847` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 317 | `0x4b384a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x4b384d` | **CBRANCH** | `` | `(ram, 0x4b3873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x4b384f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 320 | `0x4b384f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4b384f` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x4b3854` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 323 | `0x4b3856` | **CBRANCH** | `` | `(ram, 0x4b3873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 324 | `0x4b3858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x4b3858` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x4b385d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 327 | `0x4b385d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4b385d` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x4b3865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 330 | `0x4b3867` | **CBRANCH** | `` | `(ram, 0x4b3873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x4b3869` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x4b3869` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Integer equality comparison (==) |
| 333 | `0x4b3869` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 334 | `0x4b386d` | **CBRANCH** | `` | `(ram, 0x4b35ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4b3873` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x4b3873` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x4b3873` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x4b3873` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x4b387b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5448b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 340 | `0x4b387b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4b387b` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x4b3880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x4b3882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x4b3882` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x4b3888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 346 | `0x4b388b` | **CBRANCH** | `` | `(ram, 0x4b38c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4b388d` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 348 | `0x4b388d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x4b388d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 350 | `0x4b388d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 351 | `0x4b388d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x4b3894` | **CBRANCH** | `` | `(ram, 0x4b38c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x4b3896` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 354 | `0x4b3896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x4b3896` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4b389c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x4b389e` | **CBRANCH** | `` | `(ram, 0x4b38c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x4b38a0` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 359 | `0x4b38a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 360 | `0x4b38a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x4b38ae` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 362 | `0x4b38b1` | **CBRANCH** | `` | `(ram, 0x4b38c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x4b38b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 364 | `0x4b38b9` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4b38b9` | **INDIRECT** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x4b38be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x4b38c0` | **CBRANCH** | `` | `(ram, 0x4b38c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4b38c2` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 369 | `0x4b38c2` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4b38c2` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x4b38c4` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4b38c4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x4b38c4` | **MULTIEQUAL** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4), (ram, 0xc0b034, 4), (ram, 0xc0b034, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x4b38c5` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x4b38cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 376 | `0x4b38cc` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| 377 | `0x4b38cc` | **COPY** | `(ram, 0xc0b034, 4)` | `(ram, 0xc0b034, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |