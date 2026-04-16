_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00516b20`

> **Function:** `FUN_00516b20` | **Entry:** `0x516b20` | **Total ops:** 1019

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_00514b80` | `0x514b80` | — | [method.md](../FUN_00514b80_0x514b80/method.md) | No |
| `FUN_006011b0` | `0x6011b0` | — | [method.md](../FUN_006011b0_0x6011b0/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_00516b00` | `0x516b00` | — | [method.md](../FUN_00516b00_0x516b00/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00404330` | `0x404330` | — | [method.md](../FUN_00404330_0x404330/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_004c7170` | `0x4c7170` | — | [method.md](../FUN_004c7170_0x4c7170/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_01567650` | `0x4154a0` | — | [method.md](../thunk_FUN_01567650_0x4154a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| char | char | — |
| short | short | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516b20` | **COPY** | `(unique, 0x10000775, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 1 | `0x516b20` | **COPY** | `(unique, 0x10000779, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x516b29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x516b31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 4 | `0x516b31` | **FLOAT_SUB** | `(unique, 0x10000298, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x516b35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x516b35` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x516b3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x516b3c` | **FLOAT_SUB** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 9 | `0x516b3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x516b3f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x516b3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x516b42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x516b42` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x516b42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x516b47` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x516b4b` | **FLOAT_MULT** | `(unique, 0x100002c0, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002c4, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x516b4d` | **FLOAT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002c0, 4), (unique, 0x100002b0, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x516b51` | **FLOAT_MULT** | `(unique, 0x1000029c, 4)` | `(unique, 0x10000298, 4), (unique, 0x10000298, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x516b53` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x1000029c, 4), (unique, 0x100002ac, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x516b55` | **FLOAT_SQRT** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002a0, 4)` | Floating-point square root |
| | | | | | |
| 21 | `0x516b65` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccd08, 4), (unique, 0x100002a4, 4)` | Floating-point less-than |
| | | | | | |
| 22 | `0x516b68` | **CBRANCH** | `` | `(ram, 0x516b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x516b76` | **FLOAT_MULT** | `(unique, 0x100007c1, 4)` | `(ram, 0x8ccd04, 4), (ram, 0x8ccb84, 4)` | Floating-point multiplication |
| 24 | `0x516b76` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x516b80` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 26 | `0x516b80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x516b80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x516b8c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100007c9, 4)` | Floating-point less-than |
| 29 | `0x516b8c` | **CAST** | `(unique, 0x100007c9, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x516b8f` | **CBRANCH** | `` | `(ram, 0x516b9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x516b97` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (unique, 0x100002...` | Direct function call |
| 32 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x516b97` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x516b97` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x516b97` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x516b97` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x516b97` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x516b97` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x516b97` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100002d9, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x516b97` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (ram, 0x8cccec, 4), (ram, 0x8cccec, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x516b9f` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x516b9f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100002d9, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x516b9f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x516ba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x516ba5` | **CBRANCH** | `` | `(ram, 0x516cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x516bab` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 79 | `0x516bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x516bab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x516bb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x516bb4` | **CBRANCH** | `` | `(ram, 0x516bbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x516bb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x516bb9` | **CBRANCH** | `` | `(ram, 0x5170f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x516bcd` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccd00, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 86 | `0x516bd0` | **CBRANCH** | `` | `(ram, 0x516c89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x516bda` | **CALL** | `(unique, 0x100007d1, 10)` | `(ram, 0x514b80, 8), (const, 0x0, 4)` | Direct function call |
| 88 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x516bda` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x516bda` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x516bda` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x516bda` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x516bda` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x516bda` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x516bda` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x516bda` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x516bda` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x516bdf` | **INT_ADD** | `(unique, 0x100007db, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 112 | `0x516bdf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x516bdf` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x516bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x516be3` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 116 | `0x516be9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x318, 4)` | Integer addition |
| 117 | `0x516be9` | **INT_ADD** | `(unique, 0x100007df, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 118 | `0x516be9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 119 | `0x516be9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 120 | `0x516be9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100007df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x516bf0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x516bf2` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8cccfc, 4)` | P-code operation |
| | | | | | |
| 123 | `0x516bfc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 124 | `0x516bff` | **CBRANCH** | `` | `(ram, 0x5170f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x516c0b` | **INT_ADD** | `(unique, 0x100007e3, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 126 | `0x516c0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x516c0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x516c11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000775, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x516c14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000779, 4)` | Load value from memory address |
| 130 | `0x516c14` | **FLOAT_SUB** | `(unique, 0x100002f5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x516c16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x516c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x516c19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x516c19` | **FLOAT_SUB** | `(unique, 0x10000329, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 135 | `0x516c19` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x516c1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x516c1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x516c1f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x516c1f` | **FLOAT_SUB** | `(unique, 0x10000319, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 140 | `0x516c1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x516c28` | **FLOAT_MULT** | `(unique, 0x100007e7, 4)` | `(ram, 0x8cccf8, 4), (ram, 0x8ccb84, 4)` | Floating-point multiplication |
| 142 | `0x516c28` | **CAST** | `(unique, 0x1000033d, 4)` | `(unique, 0x100007e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x516c34` | **FLOAT_MULT** | `(unique, 0x10000315, 4)` | `(unique, 0x10000319, 4), (unique, 0x10000319, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x516c38` | **FLOAT_MULT** | `(unique, 0x10000325, 4)` | `(unique, 0x10000329, 4), (unique, 0x10000329, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x516c3a` | **FLOAT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x10000325, 4), (unique, 0x10000315, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x516c3e` | **FLOAT_MULT** | `(unique, 0x100002f9, 4)` | `(unique, 0x100002f5, 4), (unique, 0x100002f5, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x516c40` | **FLOAT_ADD** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002f9, 4), (unique, 0x10000311, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x516c42` | **FLOAT_SQRT** | `(unique, 0x10000301, 4)` | `(unique, 0x100002fd, 4)` | Floating-point square root |
| | | | | | |
| 149 | `0x516c4a` | **FLOAT_MULT** | `(unique, 0x10000305, 4)` | `(unique, 0x10000301, 4), (ram, 0x8cccf4, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x516c50` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000305, 4), (unique, 0x100007eb, 4)` | Floating-point less-than |
| 151 | `0x516c50` | **CAST** | `(unique, 0x100007eb, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x516c59` | **CBRANCH** | `` | `(ram, 0x516c61, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x516c5f` | **BRANCH** | `` | `(ram, 0x516c63, 1)` | Unconditional jump to target address |
| 154 | `0x516c5f` | **COPY** | `(unique, 0x1000077d, 4)` | `(unique, 0x100007ef, 4)` | Direct copy/assignment of a value |
| 155 | `0x516c5f` | **CAST** | `(unique, 0x100007ef, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x516c63` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000077d, 4), (unique, 0x1000033d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x516c6d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100007f3, 4)` | Floating-point less-than |
| 158 | `0x516c6d` | **CAST** | `(unique, 0x100007f3, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x516c70` | **CBRANCH** | `` | `(ram, 0x5170f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x516c7c` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (stack, 0xc, 4)` | Direct function call |
| 161 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x516c7c` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x516c7c` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x516c7c` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x516c7c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x516c7c` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x516c7c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x516c7c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x516c7c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x516c84` | **BRANCH** | `` | `(ram, 0x5170f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x516c89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x516c8c` | **CBRANCH** | `` | `(ram, 0x5170f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x516c9f` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (ram, 0x8cccf0, 4)` | Direct function call |
| 187 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x516c9f` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x516c9f` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x516c9f` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x516c9f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x516c9f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x516c9f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x516c9f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x516c9f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x516ca7` | **BRANCH** | `` | `(ram, 0x5170f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x516cb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x516cb3` | **CBRANCH** | `` | `(ram, 0x5170f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x516cb9` | **INT_ADD** | `(unique, 0x100007f7, 4)` | `(stack, 0x8, 4), (const, 0x46c, 4)` | Integer addition |
| 213 | `0x516cb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 214 | `0x516cb9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 215 | `0x516cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 216 | `0x516cb9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x516cc0` | **CBRANCH** | `` | `(ram, 0x516dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x516ccc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6011b0, 8)` | Direct function call |
| 219 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x516ccc` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x516ccc` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x516ccc` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x516ccc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x516ccc` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x516ccc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x516ccc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x516ccc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x516cd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 242 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x516cd9` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x516cd9` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x516cd9` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x516cd9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x516cd9` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x516cd9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x516cd9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x516cd9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x516cde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x516ce0` | **CBRANCH** | `` | `(ram, 0x516d6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x516ce6` | **INT_ADD** | `(unique, 0x100008eb, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 267 | `0x516ce6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x516ce6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 269 | `0x516ce6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x516ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x516ceb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x516cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x516cee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x516cf5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x516cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000775, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x516d03` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x516d0b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 278 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x516d0b` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x516d0b` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x516d0b` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x516d0b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x516d0b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x516d0b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x516d0b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x516d0b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x516d14` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x516d14` | **FLOAT_SUB** | `(unique, 0x1000034d, 4)` | `(unique, 0x100008ef, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 302 | `0x516d14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x516d14` | **CAST** | `(unique, 0x100008ef, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x516d1c` | **FLOAT_ABS** | `(unique, 0x10000351, 4)` | `(unique, 0x1000034d, 4)` | Floating-point absolute value |
| | | | | | |
| 305 | `0x516d1e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8cccec, 4), (unique, 0x10000351, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 306 | `0x516d31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x516d33` | **CBRANCH** | `` | `(ram, 0x516d44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x516d37` | **CBRANCH** | `` | `(ram, 0x516d44, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 309 | `0x516d37` | **COPY** | `(unique, 0x10000781, 4)` | `(ram, 0x8ccce8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x516d46` | **CBRANCH** | `` | `(ram, 0x5170f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x516d4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f0f0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 312 | `0x516d53` | **CBRANCH** | `` | `(ram, 0x5170f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 313 | `0x516d53` | **COPY** | `(unique, 0x10000789, 4)` | `(ram, 0x8ccce4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x516d6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 315 | `0x516d6d` | **CBRANCH** | `` | `(ram, 0x516d82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x516d75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 317 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x516d75` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x516d75` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x516d75` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x516d75` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x516d75` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x516d75` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x516d75` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x516d75` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x516d7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x516d7c` | **CBRANCH** | `` | `(ram, 0x5170f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (ram, 0x8cccd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (ram, 0x8cccd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (ram, 0x8cccd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (ram, 0x8cccdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (ram, 0x8ccce0, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (ram, 0x8ccce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (ram, 0x8ccce8, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (ram, 0x8cccec, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (ram, 0x8cccf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (ram, 0x8cccf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (ram, 0x8cccf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (ram, 0x8cccfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (ram, 0x8ccd00, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (ram, 0x8ccd04, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x516d82` | **MULTIEQUAL** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (ram, 0x8ccd08, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x516d82` | **MULTIEQUAL** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (ram, 0xb6ec6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x516d82` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x516d82` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x516d82` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x516d82` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x516d82` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x516d86` | **CALL** | `(unique, 0x100008f3, 10)` | `(ram, 0x516b00, 8)` | Direct function call |
| 364 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x516d86` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x516d86` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x516d86` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x516d86` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x516d86` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x516d86` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x516d86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x516d86` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x516d86` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008f3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x516d8b` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8cccfc, 4)` | P-code operation |
| | | | | | |
| 388 | `0x516d93` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 389 | `0x516d96` | **CBRANCH** | `` | `(ram, 0x5170f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x516da3` | **FLOAT_MULT** | `(unique, 0x10000365, 4)` | `(ram, 0x8ccce0, 4), (ram, 0x8ccb84, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x516da9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x516db3` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 393 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x516db3` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x516db3` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x516db3` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x516db3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x516db3` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x516db3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x516db3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x516db3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x516dbd` | **CALL** | `(unique, 0x100008fd, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 416 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x516dbd` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x516dbd` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x516dbd` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x516dbd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x516dbd` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x516dbd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x516dbd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x516dbd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x516dbd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100008fd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x516dc2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8cccdc, 4)` | P-code operation |
| 440 | `0x516dc2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 441 | `0x516dc9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 442 | `0x516dcc` | **CALL** | `(unique, 0x10000907, 10)` | `(ram, 0x404330, 8), (unique, 0xa900, 4)` | Direct function call |
| 443 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x516dcc` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x516dcc` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x516dcc` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x516dcc` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x516dcc` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x516dcc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x516dcc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x516dcc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x516dcc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000907, 10)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x516dd1` | **FLOAT2FLOAT** | `(unique, 0x10000911, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 467 | `0x516dd1` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000911, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x516ddb` | **INT_ADD** | `(unique, 0x10000915, 4)` | `(ram, 0xc1703c, 4), (const, 0x80, 4)` | Integer addition |
| 469 | `0x516ddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 470 | `0x516ddb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 471 | `0x516ddb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000915, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x516dea` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 473 | `0x516ded` | **CBRANCH** | `` | `(ram, 0x5170f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 474 | `0x516ded` | **COPY** | `(unique, 0x10000785, 4)` | `(unique, 0x10000919, 4)` | Direct copy/assignment of a value |
| 475 | `0x516ded` | **CAST** | `(unique, 0x10000919, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x516dfd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 477 | `0x516e04` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 478 | `0x516e0a` | **INT_ADD** | `(unique, 0x100007fb, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 479 | `0x516e0a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x516e0a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 481 | `0x516e0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x516e0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b0, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x516e0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ff, 4)` | Load value from memory address |
| 484 | `0x516e0e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 485 | `0x516e0e` | **PTRSUB** | `(unique, 0x100005b0, 4)` | `(const, 0x0, 4), (const, 0xb6f250, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x516e0e` | **CAST** | `(unique, 0x100007ff, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x516e14` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 488 | `0x516e14` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 489 | `0x516e1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 490 | `0x516e1a` | **PTRSUB** | `(unique, 0x100005ac, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 491 | `0x516e1a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ac, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 492 | `0x516e21` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 493 | `0x516e21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x516e21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x516e24` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x42b40000, 4)` | P-code operation |
| 496 | `0x516e24` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 497 | `0x516e2d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 498 | `0x516e2d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 499 | `0x516e33` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 500 | `0x516e3b` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 501 | `0x516e47` | **CALL** | `` | `(ram, 0x4c7170, 8), (unique, 0x17200, 4)` | Direct function call |
| 502 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccd0, 4)` | `(ram, 0x8cccd0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccd4, 4)` | `(ram, 0x8cccd4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccd8, 4)` | `(ram, 0x8cccd8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccdc, 4)` | `(ram, 0x8cccdc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccce0, 4)` | `(ram, 0x8ccce0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccce4, 4)` | `(ram, 0x8ccce4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccce8, 4)` | `(ram, 0x8ccce8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccec, 4)` | `(ram, 0x8cccec, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccf0, 4)` | `(ram, 0x8cccf0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccf4, 4)` | `(ram, 0x8cccf4, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccf8, 4)` | `(ram, 0x8cccf8, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x516e47` | **INDIRECT** | `(ram, 0x8cccfc, 4)` | `(ram, 0x8cccfc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccd00, 4)` | `(ram, 0x8ccd00, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccd04, 4)` | `(ram, 0x8ccd04, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x516e47` | **INDIRECT** | `(ram, 0x8ccd08, 4)` | `(ram, 0x8ccd08, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x516e47` | **INDIRECT** | `(ram, 0xb6ec6c, 4)` | `(ram, 0xb6ec6c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x516e47` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x516e47` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x516e47` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x516e47` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x516e47` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x516e4c` | **INT_ADD** | `(unique, 0x10000807, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 525 | `0x516e4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x516e4c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 527 | `0x516e4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000807, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x516e50` | **INT_ADD** | `(unique, 0x1000080b, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 529 | `0x516e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x516e50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x516e53` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 532 | `0x516e59` | **INT_ADD** | `(unique, 0x1000080f, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 533 | `0x516e59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x516e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x516e5c` | **INT_ADD** | `(unique, 0x10000813, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 536 | `0x516e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x516e5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000813, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x516e65` | **INT_ADD** | `(unique, 0x10000817, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 539 | `0x516e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000817, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x516e68` | **INT_ADD** | `(unique, 0x1000081b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 541 | `0x516e68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x516e6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 543 | `0x516e6b` | **PTRSUB** | `(unique, 0x100005ec, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 544 | `0x516e6b` | **INT_MULT** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 545 | `0x516e6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ec, 4), (unique, 0x1000064c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 546 | `0x516e71` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x516e76` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000610, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 548 | `0x516e76` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000081f, 4)` | Load value from memory address |
| 549 | `0x516e76` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000823, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 550 | `0x516e76` | **PTRSUB** | `(unique, 0x10000610, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 551 | `0x516e76` | **CAST** | `(unique, 0x1000081f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 552 | `0x516e76` | **CAST** | `(unique, 0x10000823, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x516e7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 554 | `0x516e7e` | **PTRSUB** | `(unique, 0x100005d0, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x516e7e` | **INT_MULT** | `(unique, 0x10000654, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 556 | `0x516e7e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d0, 4), (unique, 0x10000654, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x516e84` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060c, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x516e84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000827, 4)` | Load value from memory address |
| 559 | `0x516e84` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x1000082b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 560 | `0x516e84` | **PTRSUB** | `(unique, 0x1000060c, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 561 | `0x516e84` | **CAST** | `(unique, 0x10000827, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 562 | `0x516e84` | **CAST** | `(unique, 0x1000082b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x516e8a` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x100001bc, 4), (unique, 0x10000194, 4)` | Floating-point addition |
| | | | | | |
| 564 | `0x516e8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000608, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 565 | `0x516e8c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000082f, 4)` | Load value from memory address |
| 566 | `0x516e8c` | **PTRSUB** | `(unique, 0x10000608, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x516e8c` | **CAST** | `(unique, 0x1000082f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x516e92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 569 | `0x516e92` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (unique, 0x10000833, 4)` | Floating-point multiplication |
| 570 | `0x516e92` | **PTRSUB** | `(unique, 0x100005b4, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 571 | `0x516e92` | **INT_MULT** | `(unique, 0x1000065c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 572 | `0x516e92` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4), (unique, 0x1000065c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 573 | `0x516e92` | **CAST** | `(unique, 0x10000833, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x516e98` | **FLOAT_ADD** | `(unique, 0x10000837, 4)` | `(unique, 0x100001b0, 4), (unique, 0x1000019c, 4)` | Floating-point addition |
| 575 | `0x516e98` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x10000837, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x516e9e` | **COPY** | `(unique, 0x1000078d, 4)` | `(unique, 0x1000083b, 4)` | Direct copy/assignment of a value |
| 577 | `0x516e9e` | **CAST** | `(unique, 0x1000083b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x516ea2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x516ea2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x516ea2` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x516ea2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x516ea2` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(unique, 0x1000078d, 4), (unique, 0x1000057e, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x516ea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x516ea5` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(unique, 0x1000083f, 4), (const, 0xd, 4)` | Integer addition |
| 585 | `0x516ea5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x516ea5` | **CAST** | `(unique, 0x1000083f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 587 | `0x516ea5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x516ea8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 589 | `0x516eaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 590 | `0x516eaa` | **FLOAT_MULT** | `(unique, 0x1000055a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000847, 4)` | Floating-point multiplication |
| 591 | `0x516eaa` | **PTRSUB** | `(unique, 0x100005b8, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 592 | `0x516eaa` | **INT_MULT** | `(unique, 0x10000668, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 593 | `0x516eaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005b8, 4), (unique, 0x10000668, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 594 | `0x516eaa` | **CAST** | `(unique, 0x10000847, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x516eb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x516eb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x516eb3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 598 | `0x516eb3` | **FLOAT_MULT** | `(unique, 0x10000566, 4)` | `(unique, 0xa900, 4), (unique, 0x1000084b, 4)` | Floating-point multiplication |
| 599 | `0x516eb3` | **PTRSUB** | `(unique, 0x100005f0, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 600 | `0x516eb3` | **INT_MULT** | `(unique, 0x10000674, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 601 | `0x516eb3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f0, 4), (unique, 0x10000674, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 602 | `0x516eb3` | **CAST** | `(unique, 0x1000084b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x516eb9` | **FLOAT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000055a, 4)` | Floating-point addition |
| | | | | | |
| 604 | `0x516ebb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 605 | `0x516ebd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 606 | `0x516ebd` | **FLOAT_MULT** | `(unique, 0x10000572, 4)` | `(unique, 0xa900, 4), (unique, 0x1000084f, 4)` | Floating-point multiplication |
| 607 | `0x516ebd` | **PTRSUB** | `(unique, 0x100005d4, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 608 | `0x516ebd` | **INT_MULT** | `(unique, 0x1000067c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 609 | `0x516ebd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d4, 4), (unique, 0x1000067c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 610 | `0x516ebd` | **CAST** | `(unique, 0x1000084f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x516ec3` | **FLOAT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x10000572, 4), (unique, 0x10000556, 4)` | Floating-point addition |
| | | | | | |
| 612 | `0x516ec5` | **FLOAT_SUB** | `(unique, 0x1000054a, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000853, 4)` | Floating-point subtraction |
| 613 | `0x516ec5` | **CAST** | `(unique, 0x10000853, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x516ec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 615 | `0x516ec9` | **FLOAT_SUB** | `(unique, 0x10000542, 4)` | `(unique, 0x1000054a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 616 | `0x516ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 617 | `0x516ed0` | **CBRANCH** | `` | `(ram, 0x516ee1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x516ed8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x516ed8` | **FLOAT_MULT** | `(unique, 0x10000536, 4)` | `(ram, 0x8cccd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 620 | `0x516ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x516edb` | **FLOAT_SUB** | `(unique, 0x10000532, 4)` | `(unique, 0x10000542, 4), (unique, 0x10000536, 4)` | Floating-point subtraction |
| | | | | | |
| 622 | `0x516ee1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000052e, 4), (unique, 0x10000372, 4)` | Floating-point less-than |
| 623 | `0x516ee1` | **MULTIEQUAL** | `(unique, 0x1000052e, 4)` | `(unique, 0x10000542, 4), (unique, 0x10000532, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x516ee8` | **CBRANCH** | `` | `(ram, 0x516ef0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 625 | `0x516ee8` | **COPY** | `(unique, 0x10000791, 4)` | `(unique, 0x10000372, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 626 | `0x516eec` | **COPY** | `(unique, 0x10000795, 4)` | `(unique, 0x1000052e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x516ef0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x516ef0` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(unique, 0x10000791, 4), (unique, 0x10000795, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x516ef0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x516ef3` | **INT_ADD** | `(unique, 0x1000085b, 4)` | `(unique, 0x10000857, 4), (const, 0xd, 4)` | Integer addition |
| 631 | `0x516ef3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x516ef3` | **CAST** | `(unique, 0x10000857, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 633 | `0x516ef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x516ef6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 635 | `0x516ef8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 636 | `0x516ef8` | **FLOAT_MULT** | `(unique, 0x10000506, 4)` | `(unique, 0xa900, 4), (unique, 0x1000085f, 4)` | Floating-point multiplication |
| 637 | `0x516ef8` | **PTRSUB** | `(unique, 0x100005f4, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 638 | `0x516ef8` | **INT_MULT** | `(unique, 0x10000690, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 639 | `0x516ef8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f4, 4), (unique, 0x10000690, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 640 | `0x516ef8` | **CAST** | `(unique, 0x1000085f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x516efe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x516efe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x516f01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 644 | `0x516f01` | **FLOAT_MULT** | `(unique, 0x10000512, 4)` | `(unique, 0xa900, 4), (unique, 0x10000863, 4)` | Floating-point multiplication |
| 645 | `0x516f01` | **PTRSUB** | `(unique, 0x100005bc, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 646 | `0x516f01` | **INT_MULT** | `(unique, 0x1000069c, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 647 | `0x516f01` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005bc, 4), (unique, 0x1000069c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 648 | `0x516f01` | **CAST** | `(unique, 0x10000863, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x516f07` | **FLOAT_ADD** | `(unique, 0x10000502, 4)` | `(unique, 0x10000512, 4), (unique, 0x10000506, 4)` | Floating-point addition |
| | | | | | |
| 650 | `0x516f09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 651 | `0x516f09` | **PTRSUB** | `(unique, 0x100005d8, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x516f09` | **INT_MULT** | `(unique, 0x100006a4, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 653 | `0x516f09` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005d8, 4), (unique, 0x100006a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 654 | `0x516f0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 655 | `0x516f0f` | **FLOAT_MULT** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000867, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 656 | `0x516f0f` | **CAST** | `(unique, 0x10000867, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x516f11` | **FLOAT_ADD** | `(unique, 0x100004fe, 4)` | `(unique, 0x1000051e, 4), (unique, 0x10000502, 4)` | Floating-point addition |
| | | | | | |
| 658 | `0x516f13` | **FLOAT_SUB** | `(unique, 0x100004f6, 4)` | `(unique, 0x100004fe, 4), (unique, 0x1000086b, 4)` | Floating-point subtraction |
| 659 | `0x516f13` | **CAST** | `(unique, 0x1000086b, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x516f17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x516f17` | **FLOAT_SUB** | `(unique, 0x100004ee, 4)` | `(unique, 0x100004f6, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 662 | `0x516f17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x516f1e` | **CBRANCH** | `` | `(ram, 0x516f2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x516f26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 665 | `0x516f26` | **FLOAT_MULT** | `(unique, 0x100004e2, 4)` | `(ram, 0x8cccd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 666 | `0x516f26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x516f29` | **FLOAT_SUB** | `(unique, 0x100004de, 4)` | `(unique, 0x100004ee, 4), (unique, 0x100004e2, 4)` | Floating-point subtraction |
| | | | | | |
| 668 | `0x516f2f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100004da, 4), (unique, 0x10000376, 4)` | Floating-point less-than |
| 669 | `0x516f2f` | **MULTIEQUAL** | `(unique, 0x100004da, 4)` | `(unique, 0x100004ee, 4), (unique, 0x100004de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 670 | `0x516f36` | **CBRANCH** | `` | `(ram, 0x516f3e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 671 | `0x516f36` | **COPY** | `(unique, 0x10000799, 4)` | `(unique, 0x10000376, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x516f3a` | **COPY** | `(unique, 0x1000079d, 4)` | `(unique, 0x100004da, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x516f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x516f3e` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(unique, 0x10000799, 4), (unique, 0x1000079d, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x516f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x516f41` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(unique, 0x1000086f, 4), (const, 0x21, 4)` | Integer addition |
| 677 | `0x516f41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x516f41` | **CAST** | `(unique, 0x1000086f, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 679 | `0x516f41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x516f44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 681 | `0x516f46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 682 | `0x516f46` | **FLOAT_MULT** | `(unique, 0x100004b2, 4)` | `(unique, 0xa900, 4), (unique, 0x10000877, 4)` | Floating-point multiplication |
| 683 | `0x516f46` | **PTRSUB** | `(unique, 0x100005f8, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 684 | `0x516f46` | **INT_MULT** | `(unique, 0x100006b8, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 685 | `0x516f46` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f8, 4), (unique, 0x100006b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 686 | `0x516f46` | **CAST** | `(unique, 0x10000877, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x516f4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 688 | `0x516f4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 689 | `0x516f4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 690 | `0x516f4f` | **FLOAT_MULT** | `(unique, 0x100004be, 4)` | `(unique, 0xa900, 4), (unique, 0x1000087b, 4)` | Floating-point multiplication |
| 691 | `0x516f4f` | **PTRSUB** | `(unique, 0x100005c0, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x516f4f` | **INT_MULT** | `(unique, 0x100006c4, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 693 | `0x516f4f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c0, 4), (unique, 0x100006c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 694 | `0x516f4f` | **CAST** | `(unique, 0x1000087b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x516f55` | **FLOAT_ADD** | `(unique, 0x100004ae, 4)` | `(unique, 0x100004be, 4), (unique, 0x100004b2, 4)` | Floating-point addition |
| | | | | | |
| 696 | `0x516f57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 697 | `0x516f57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 698 | `0x516f5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 699 | `0x516f5a` | **FLOAT_MULT** | `(unique, 0x100004ca, 4)` | `(unique, 0xa900, 4), (unique, 0x1000087f, 4)` | Floating-point multiplication |
| 700 | `0x516f5a` | **PTRSUB** | `(unique, 0x100005dc, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 701 | `0x516f5a` | **INT_MULT** | `(unique, 0x100006d0, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 702 | `0x516f5a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005dc, 4), (unique, 0x100006d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 703 | `0x516f5a` | **CAST** | `(unique, 0x1000087f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x516f60` | **FLOAT_ADD** | `(unique, 0x100004aa, 4)` | `(unique, 0x100004ca, 4), (unique, 0x100004ae, 4)` | Floating-point addition |
| | | | | | |
| 705 | `0x516f62` | **FLOAT_SUB** | `(unique, 0x100004a2, 4)` | `(unique, 0x100004aa, 4), (unique, 0x10000883, 4)` | Floating-point subtraction |
| 706 | `0x516f62` | **CAST** | `(unique, 0x10000883, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x516f66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x516f66` | **FLOAT_SUB** | `(unique, 0x1000049a, 4)` | `(unique, 0x100004a2, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 709 | `0x516f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 710 | `0x516f6d` | **CBRANCH** | `` | `(ram, 0x516f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x516f75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 712 | `0x516f75` | **FLOAT_MULT** | `(unique, 0x1000048e, 4)` | `(ram, 0x8cccd8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 713 | `0x516f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 714 | `0x516f78` | **FLOAT_SUB** | `(unique, 0x1000048a, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000048e, 4)` | Floating-point subtraction |
| | | | | | |
| 715 | `0x516f7e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000486, 4), (unique, 0x1000037a, 4)` | Floating-point less-than |
| 716 | `0x516f7e` | **MULTIEQUAL** | `(unique, 0x10000486, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000048a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x516f85` | **CBRANCH** | `` | `(ram, 0x516f8d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 718 | `0x516f85` | **COPY** | `(unique, 0x100007a1, 4)` | `(unique, 0x1000037a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x516f89` | **COPY** | `(unique, 0x100007a5, 4)` | `(unique, 0x10000486, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 720 | `0x516f8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 721 | `0x516f8d` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(unique, 0x100007a1, 4), (unique, 0x100007a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x516f8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x516f90` | **INT_ADD** | `(unique, 0x1000088b, 4)` | `(unique, 0x10000887, 4), (const, 0x35, 4)` | Integer addition |
| 724 | `0x516f90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 725 | `0x516f90` | **CAST** | `(unique, 0x10000887, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 726 | `0x516f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x516f93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 728 | `0x516f95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 729 | `0x516f95` | **FLOAT_MULT** | `(unique, 0x1000045e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000088f, 4)` | Floating-point multiplication |
| 730 | `0x516f95` | **PTRSUB** | `(unique, 0x100005fc, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 731 | `0x516f95` | **INT_MULT** | `(unique, 0x100006e4, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 732 | `0x516f95` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fc, 4), (unique, 0x100006e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 733 | `0x516f95` | **CAST** | `(unique, 0x1000088f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x516f9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 735 | `0x516f9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 736 | `0x516f9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 737 | `0x516f9e` | **FLOAT_MULT** | `(unique, 0x1000046a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000893, 4)` | Floating-point multiplication |
| 738 | `0x516f9e` | **PTRSUB** | `(unique, 0x100005c4, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 739 | `0x516f9e` | **INT_MULT** | `(unique, 0x100006f0, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 740 | `0x516f9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005c4, 4), (unique, 0x100006f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 741 | `0x516f9e` | **CAST** | `(unique, 0x10000893, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x516fa4` | **FLOAT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x1000046a, 4), (unique, 0x1000045e, 4)` | Floating-point addition |
| | | | | | |
| 743 | `0x516fa6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x516fa6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 745 | `0x516fa9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 746 | `0x516fa9` | **FLOAT_MULT** | `(unique, 0x10000476, 4)` | `(unique, 0xa900, 4), (unique, 0x10000897, 4)` | Floating-point multiplication |
| 747 | `0x516fa9` | **PTRSUB** | `(unique, 0x100005e0, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x516fa9` | **INT_MULT** | `(unique, 0x100006fc, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer multiplication |
| 749 | `0x516fa9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005e0, 4), (unique, 0x100006fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 750 | `0x516fa9` | **CAST** | `(unique, 0x10000897, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)