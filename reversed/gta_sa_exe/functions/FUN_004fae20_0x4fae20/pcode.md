# P-code Listing: `FUN_004fae20`

> **Function:** `FUN_004fae20` | **Entry:** `0x4fae20` | **Total ops:** 295

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004ef1c0` | `0x4ef1c0` | — | [method.md](../FUN_004ef1c0_0x4ef1c0/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fae20` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001b0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4fae20` | **CAST** | `(unique, 0x100001b0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4fae2a` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x4fae2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4fae2a` | **CAST** | `(unique, 0x100001b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x4fae2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4fae2d` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 7 | `0x4fae2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4fae2d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4fae33` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437a0000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x4fae3e` | **CBRANCH** | `` | `(ram, 0x4fae46, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4fae40` | **COPY** | `(unique, 0x10000180, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4fae42` | **COPY** | `(unique, 0x10000131, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4fae44` | **BRANCH** | `` | `(ram, 0x4fae91, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x4fae46` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 15 | `0x4fae46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4fae46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4fae4c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43c30000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x4fae57` | **CBRANCH** | `` | `(ram, 0x4fae5f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4fae59` | **COPY** | `(unique, 0x1000017f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4fae5b` | **COPY** | `(unique, 0x10000130, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4fae5d` | **BRANCH** | `` | `(ram, 0x4fae91, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x4fae5f` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 23 | `0x4fae5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4fae5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4fae65` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43e60000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 26 | `0x4fae70` | **CBRANCH** | `` | `(ram, 0x4fae76, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4fae72` | **COPY** | `(unique, 0x1000017e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4fae74` | **BRANCH** | `` | `(ram, 0x4fae8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x4fae76` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x4c0, 4)` | Integer addition |
| 30 | `0x4fae76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x4fae76` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4fae7c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x44228000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 33 | `0x4fae87` | **CBRANCH** | `` | `(ram, 0x4fae8d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4fae89` | **COPY** | `(unique, 0x1000017d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4fae8b` | **BRANCH** | `` | `(ram, 0x4fae8f, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x4fae8d` | **COPY** | `(unique, 0x1000017c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4fae8f` | **COPY** | `(unique, 0x1000012f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x4fae8f` | **MULTIEQUAL** | `(unique, 0x1000017b, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x4fae91` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x4fae91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4fae91` | **MULTIEQUAL** | `(unique, 0x1000012e, 1)` | `(unique, 0x10000131, 1), (unique, 0x10000130, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4fae91` | **MULTIEQUAL** | `(unique, 0x1000017a, 1)` | `(unique, 0x10000180, 1), (unique, 0x1000017f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4fae91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4fae94` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 45 | `0x4fae94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4fae94` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 47 | `0x4fae94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x4fae94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4fae9b` | **CBRANCH** | `` | `(ram, 0x4faea1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4fae9d` | **COPY** | `(unique, 0x10000179, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4fae9f` | **COPY** | `(unique, 0x1000012d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4faea1` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 53 | `0x4faea1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x4faea1` | **MULTIEQUAL** | `(unique, 0x1000012c, 1)` | `(unique, 0x1000012e, 1), (unique, 0x1000012d, 1)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4faea1` | **MULTIEQUAL** | `(unique, 0x10000177, 1)` | `(unique, 0x1000017a, 1), (unique, 0x10000179, 1)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4faea1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4faea7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x4faea9` | **CBRANCH** | `` | `(ram, 0x4faead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4faeab` | **COPY** | `(unique, 0x1000012b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4faead` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x4faead` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4faead` | **MULTIEQUAL** | `(unique, 0x1000012a, 1)` | `(unique, 0x1000012c, 1), (unique, 0x1000012b, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4faead` | **CAST** | `(unique, 0x100001d8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 64 | `0x4faead` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4faeb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4faeb2` | **CBRANCH** | `` | `(ram, 0x4faee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4faeb4` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x4faeb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4faeb4` | **CAST** | `(unique, 0x100001e0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x4faeb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4faeb7` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 72 | `0x4faeb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4faeb7` | **FLOAT_DIV** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 74 | `0x4faeb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4faeba` | **FLOAT_ABS** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4)` | Floating-point absolute value |
| | | | | | |
| 76 | `0x4faec2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000062, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 77 | `0x4faec9` | **CBRANCH** | `` | `(ram, 0x4fafbc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4faedd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 79 | `0x4faee0` | **CBRANCH** | `` | `(ram, 0x4fafbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4faee8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4faef0` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 82 | `0x4faef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x4faef0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4faef0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4faef6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4faef8` | **CBRANCH** | `` | `(ram, 0x4fafe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4faefe` | **COPY** | `(unique, 0x10000133, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x4faf00` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 89 | `0x4faf00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x4faf00` | **MULTIEQUAL** | `(unique, 0x10000132, 1)` | `(unique, 0x10000133, 1), (unique, 0x1000012a, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4faf00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4faf06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x4faf08` | **CBRANCH** | `` | `(ram, 0x4faf28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x4faf0e` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 95 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4faf0e` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4faf0e` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4faf0e` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4faf0e` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4faf0e` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x4faf19` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 108 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4faf19` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4faf19` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4faf19` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4faf19` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4faf19` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x4faf1e` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 121 | `0x4faf1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4faf1e` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4faf1e` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4faf1e` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4faf1e` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4faf1e` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4faf1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (ram, 0x8cbff8, 4), (ram, 0x8cbff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (ram, 0x8cc000, 4), (ram, 0x8cc000, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (ram, 0x8cc008, 4), (ram, 0x8cc008, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (ram, 0x8cc00c, 4), (ram, 0x8cc00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (ram, 0x8cc014, 4), (ram, 0x8cc014, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (ram, 0x8cc01c, 4), (ram, 0x8cc01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (ram, 0xb6baa0, 4), (ram, 0xb6baa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (ram, 0xb6baa4, 4), (ram, 0xb6baa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (ram, 0xb6baa8, 4), (ram, 0xb6baa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4faf28` | **MULTIEQUAL** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (ram, 0xb6baac, 4), (ram, 0xb6baac, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4faf28` | **MULTIEQUAL** | `(unique, 0x10000128, 1)` | `(unique, 0x10000132, 1), (unique, 0x10000132, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x4faf2a` | **CBRANCH** | `` | `(ram, 0x4fb033, 1), (unique, 0x10000128, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x4faf30` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001ac, 4), (const, 0x10, 4)` | Integer addition |
| 150 | `0x4faf30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x4faf30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4faf33` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 153 | `0x4faf33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x4faf33` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 155 | `0x4faf33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x4faf33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4faf3a` | **CBRANCH** | `` | `(ram, 0x4fb033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4faf46` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 159 | `0x4faf46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4faf46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4faf49` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(ram, 0xb6baa8, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x4faf4d` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 163 | `0x4faf4d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x4faf4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4faf53` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 166 | `0x4faf53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x4faf56` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (ram, 0x8cc00c, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x4faf66` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(ram, 0xb6baac, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 169 | `0x4faf6a` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (ram, 0x8cc014, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x4faf74` | **CBRANCH** | `` | `(ram, 0x4faf92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4faf7a` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0x1000013e, 4), (ram, 0x8cbc44, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x4faf8a` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(ram, 0x8cbc48, 4), (unique, 0x10000152, 4)` | Floating-point multiplication |
| | | | | | |
| 173 | `0x4faf92` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4faf92` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000163, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x4fafb0` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0xa, 4), (const, 0x13, 4), (c...` | Direct function call |
| 176 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4fafb0` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4fafb0` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4fafb0` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4fafb0` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4fafb0` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x4fafb9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x4fafb9` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 190 | `0x4fafb9` | **COPY** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4)` | Direct copy/assignment of a value |
| 191 | `0x4fafb9` | **COPY** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4)` | Direct copy/assignment of a value |
| 192 | `0x4fafb9` | **COPY** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4)` | Direct copy/assignment of a value |
| 193 | `0x4fafb9` | **COPY** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4)` | Direct copy/assignment of a value |
| 194 | `0x4fafb9` | **COPY** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4)` | Direct copy/assignment of a value |
| 195 | `0x4fafb9` | **COPY** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4)` | Direct copy/assignment of a value |
| 196 | `0x4fafb9` | **COPY** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4)` | Direct copy/assignment of a value |
| 197 | `0x4fafb9` | **COPY** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4)` | Direct copy/assignment of a value |
| 198 | `0x4fafb9` | **COPY** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4)` | Direct copy/assignment of a value |
| 199 | `0x4fafb9` | **COPY** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4)` | Direct copy/assignment of a value |
| 200 | `0x4fafb9` | **COPY** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x4fafc2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000062, 4)` | Floating-point less-than |
| | | | | | |
| 202 | `0x4fafc9` | **CBRANCH** | `` | `(ram, 0x4fafda, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x4fafcd` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x4fafd5` | **BRANCH** | `` | `(ram, 0x4faef0, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x4fafe5` | **CBRANCH** | `` | `(ram, 0x4faf00, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x4faff7` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(ram, 0xb6baa0, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x4fb001` | **FLOAT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (ram, 0x8cbff8, 4)` | Floating-point addition |
| | | | | | |
| 208 | `0x4fb011` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(ram, 0xb6baa4, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x4fb015` | **FLOAT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (ram, 0x8cc000, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x4fb029` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0x9, 4), (const, 0x5, 4), (co...` | Direct function call |
| 211 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4fb029` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4fb029` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4fb029` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4fb029` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4fb029` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x4fb02e` | **BRANCH** | `` | `(ram, 0x4faf28, 1)` | Unconditional jump to target address |
| | | | | | |
| 224 | `0x4fb033` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 225 | `0x4fb033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x4fb033` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4fb039` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x4fb03b` | **CBRANCH** | `` | `(ram, 0x4fb05b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x4fb041` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 230 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4fb041` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4fb041` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4fb041` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4fb041` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4fb041` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x4fb04c` | **CALL** | `` | `(ram, 0x4ef1c0, 8)` | Direct function call |
| 243 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4fb04c` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4fb04c` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4fb04c` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4fb04c` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4fb04c` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 255 | `0x4fb051` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 256 | `0x4fb051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x4fb051` | **INDIRECT** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4fb051` | **INDIRECT** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4fb051` | **INDIRECT** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4fb051` | **INDIRECT** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4fb051` | **INDIRECT** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4fb051` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (ram, 0x8cbc44, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4), (ram, 0x8cbc48, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4), (ram, 0x8cbff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4), (ram, 0x8cc000, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4), (ram, 0x8cc008, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4), (ram, 0x8cc00c, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4), (ram, 0x8cc014, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4), (ram, 0x8cc01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4), (ram, 0xb6baa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4), (ram, 0xb6baa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4), (ram, 0xb6baa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x4fb05b` | **MULTIEQUAL** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4), (ram, 0xb6baac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 282 | `0x4fb05f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 283 | `0x4fb05f` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 284 | `0x4fb05f` | **COPY** | `(ram, 0x8cbc48, 4)` | `(ram, 0x8cbc48, 4)` | Direct copy/assignment of a value |
| 285 | `0x4fb05f` | **COPY** | `(ram, 0x8cbff8, 4)` | `(ram, 0x8cbff8, 4)` | Direct copy/assignment of a value |
| 286 | `0x4fb05f` | **COPY** | `(ram, 0x8cc000, 4)` | `(ram, 0x8cc000, 4)` | Direct copy/assignment of a value |
| 287 | `0x4fb05f` | **COPY** | `(ram, 0x8cc008, 4)` | `(ram, 0x8cc008, 4)` | Direct copy/assignment of a value |
| 288 | `0x4fb05f` | **COPY** | `(ram, 0x8cc00c, 4)` | `(ram, 0x8cc00c, 4)` | Direct copy/assignment of a value |
| 289 | `0x4fb05f` | **COPY** | `(ram, 0x8cc014, 4)` | `(ram, 0x8cc014, 4)` | Direct copy/assignment of a value |
| 290 | `0x4fb05f` | **COPY** | `(ram, 0x8cc01c, 4)` | `(ram, 0x8cc01c, 4)` | Direct copy/assignment of a value |
| 291 | `0x4fb05f` | **COPY** | `(ram, 0xb6baa0, 4)` | `(ram, 0xb6baa0, 4)` | Direct copy/assignment of a value |
| 292 | `0x4fb05f` | **COPY** | `(ram, 0xb6baa4, 4)` | `(ram, 0xb6baa4, 4)` | Direct copy/assignment of a value |
| 293 | `0x4fb05f` | **COPY** | `(ram, 0xb6baa8, 4)` | `(ram, 0xb6baa8, 4)` | Direct copy/assignment of a value |
| 294 | `0x4fb05f` | **COPY** | `(ram, 0xb6baac, 4)` | `(ram, 0xb6baac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |