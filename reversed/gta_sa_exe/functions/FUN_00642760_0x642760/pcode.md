# P-code Listing: `FUN_00642760`

> **Function:** `FUN_00642760` | **Entry:** `0x642760` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x642768` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 1 | `0x642768` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x642768` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64276e` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 4 | `0x64276e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x64276e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x642776` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x642779` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x64277c` | **CBRANCH** | `` | `(ram, 0x642877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x64277c` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x642782` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x642784` | **CBRANCH** | `` | `(ram, 0x642877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x642798` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c5, 4)` | Direct function call |
| 13 | `0x642798` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x64279d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x64279f` | **CBRANCH** | `` | `(ram, 0x642873, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x6427a5` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 17 | `0x6427a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x6427a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6427a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x6427ab` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 21 | `0x6427ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6427ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6427b2` | **CBRANCH** | `` | `(ram, 0x642884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6427bc` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| 25 | `0x6427bc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000091, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6427bc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x6427bc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6427c1` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 29 | `0x6427c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x6427c1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6427c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6427c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6427c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x6427c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6427c7` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x6427c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 37 | `0x6427c7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6427ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x6427cc` | **CBRANCH** | `` | `(ram, 0x6427fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6427ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x6427d0` | **CBRANCH** | `` | `(ram, 0x6427fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6427e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x2c5, 4)` | Direct function call |
| 43 | `0x6427e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x6427e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6427e7` | **CBRANCH** | `` | `(ram, 0x6427ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6427e9` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 47 | `0x6427e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6427e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6427ec` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x6427ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6427ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6427ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 53 | `0x6427ef` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6427ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x6427f2` | **CBRANCH** | `` | `(ram, 0x642880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6427fc` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x6427fc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6427fc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6427fc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x642805` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x470, 4)` | Signed integer less-than (<) |
| 61 | `0x642805` | **CBRANCH** | `` | `(ram, 0x6427c1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x642807` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x64280e` | **CBRANCH** | `` | `(ram, 0x642884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x642815` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 65 | `0x642815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 66 | `0x642815` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x642815` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x642818` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 69 | `0x642818` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x642836` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 71 | `0x642836` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x64285c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x64285c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x642864` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 75 | `0x642864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 76 | `0x642864` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x642864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x642867` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 79 | `0x642867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x642867` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x642867` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x642870` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x642870` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x642884` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 85 | `0x642884` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 86 | `0x642884` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x642884` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x642884` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x642884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4), (register, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x642884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x642887` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 92 | `0x642887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 93 | `0x642887` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x642887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x64288f` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 96 | `0x642892` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer division |
| 97 | `0x642892` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 98 | `0x642894` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 99 | `0x642894` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 100 | `0x642894` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x64289d` | **INT2FLOAT** | `(unique, 0x10000081, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 102 | `0x6428a1` | **FLOAT_DIV** | `(unique, 0x10000079, 4)` | `(unique, 0x10000081, 4), (unique, 0x1000007d, 4)` | Floating-point division |
| 103 | `0x6428a1` | **INT2FLOAT** | `(unique, 0x1000007d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 104 | `0x6428a5` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 105 | `0x6428a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 106 | `0x6428a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6428a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x6428a8` | **CBRANCH** | `` | `(ram, 0x6428af, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6428aa` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 110 | `0x6428ab` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x6428ae` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 112 | `0x6428af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x6428b2` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 114 | `0x6428b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 115 | `0x6428b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6428b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6428b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 118 | `0x6428b7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_OR** | Bitwise OR |