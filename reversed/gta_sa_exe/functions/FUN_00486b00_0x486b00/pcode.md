# P-code Listing: `FUN_00486b00`

> **Function:** `FUN_00486b00` | **Entry:** `0x486b00` | **Total ops:** 347

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005df100` | `0x5df100` | — | [method.md](../FUN_005df100_0x5df100/method.md) | No |
| `FUN_00610f20` | `0x610f20` | — | [method.md](../FUN_00610f20_0x610f20/method.md) | No |
| `FUN_006d1180` | `0x6d1180` | — | [method.md](../FUN_006d1180_0x6d1180/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_006d1610` | `0x6d1610` | — | [method.md](../FUN_006d1610_0x6d1610/method.md) | No |
| `thunk_FUN_01561040` | `0x423ed0` | — | [method.md](../thunk_FUN_01561040_0x423ed0/method.md) | No |
| `FUN_00563280` | `0x563280` | — | [method.md](../FUN_00563280_0x563280/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x486b08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x486b08` | **INT_AND** | `(unique, 0x1000017e, 4)` | `(ram, 0xa95778, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x486b0a` | **CBRANCH** | `` | `(ram, 0x486b13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x486b0c` | **INT_OR** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x486b13` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x486b19` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (const, 0x22, 4)` | Integer addition |
| 6 | `0x486b19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x486b19` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x486b19` | **CAST** | `(unique, 0x1000020e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 9 | `0x486b19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x486b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x486b1d` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x486b1d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000019e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x486b24` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x486b24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x486b24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x486b27` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x486b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x486b27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x486b2a` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x486b33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x486b3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x486b4a` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x486b4e` | **CALL** | `` | `(ram, 0x568b80, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 24 | `0x486b4e` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x486b4e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x486b4e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x486b4e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x486b4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x486b5a` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x486b5d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 31 | `0x486b5d` | **CBRANCH** | `` | `(ram, 0x486d6d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x486b65` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x486b6a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 34 | `0x486b6a` | **CBRANCH** | `` | `(ram, 0x486b9e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x486b6c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x486b73` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x486b73` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x486b73` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x486b73` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x486b77` | **LOAD** | `(unique, 0x1000021e, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 41 | `0x486b77` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x486b79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x486b7b` | **CBRANCH** | `` | `(ram, 0x486b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x486b7d` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x10000222, 4), (const, 0x36, 4)` | Integer addition |
| 45 | `0x486b7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x486b7d` | **CAST** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 47 | `0x486b7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x486b80` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 49 | `0x486b83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x486b86` | **CBRANCH** | `` | `(ram, 0x486b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x486b88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x486b88` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 53 | `0x486b88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x486b88` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x11b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x486b8e` | **CBRANCH** | `` | `(ram, 0x486b96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x486b90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 57 | `0x486b96` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x486b97` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x486b9c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000022a, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 60 | `0x486b9c` | **CBRANCH** | `` | `(ram, 0x486b73, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x486b9c` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x486b9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x486ba2` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x486ba6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 65 | `0x486ba6` | **CBRANCH** | `` | `(ram, 0x486d6b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x486bb0` | **LOAD** | `(unique, 0x1000022e, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x486bb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x486bb0` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x486bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x486bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x486bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x486bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x486bb0` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x486bb0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ca, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x486bb0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x486bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x486bb6` | **CBRANCH** | `` | `(ram, 0x486d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x486bbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x486bbe` | **CBRANCH** | `` | `(ram, 0x486d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x486bc6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 81 | `0x486bc6` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x486bc6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x486bc6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x486bc6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x486bc6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x486bcd` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 87 | `0x486bcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x486bcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x486bd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x486bd6` | **CBRANCH** | `` | `(ram, 0x486d52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x486bdc` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 92 | `0x486bdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x486bdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x486be1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 95 | `0x486be8` | **INT2FLOAT** | `(unique, 0x100000c3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 96 | `0x486bf0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 97 | `0x486bf0` | **CBRANCH** | `` | `(ram, 0x486bf6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x486bf2` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 99 | `0x486bf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x486bf2` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x486bf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x486bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x486bf6` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x486bf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x486bf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x486bfb` | **CBRANCH** | `` | `(ram, 0x486c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x486bff` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 108 | `0x486bff` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x486bff` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x486bff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000c3, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x486bff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x486bff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x486c04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x486c04` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x486c0b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 116 | `0x486c0b` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x486c0b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x486c0b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x486c0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x486c0b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x486c10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x486c10` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x486c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x486c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100000c3, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x486c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x486c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x486c10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x486c13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x486c15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x486c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x486c18` | **CBRANCH** | `` | `(ram, 0x486c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x486c1c` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 133 | `0x486c1c` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x486c1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x486c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x486c21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x486c28` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 141 | `0x486c28` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x486c28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x486c28` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x486c28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x486c28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x486c2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x486c2d` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x486c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x486c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x486c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x486c2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x486c2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x486c3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x1000019a, 4), (const, 0x0,...` | Direct function call |
| 154 | `0x486c3d` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x486c3d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x486c3d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x486c3d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x486c3d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x486c3d` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(const, 0x0, 4), (const, 0xa951f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 160 | `0x486c46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 161 | `0x486c46` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x486c46` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x486c46` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x486c46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x486c46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x486c5c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point less-than |
| | | | | | |
| 167 | `0x486c5f` | **CBRANCH** | `` | `(ram, 0x486c71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x486c65` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 169 | `0x486c65` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x486c65` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x486c65` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x486c65` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x486c65` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x486c6e` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6, 4)` | Integer addition |
| 175 | `0x486c6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 176 | `0x486c6e` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x486c6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x486c71` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x486c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x486c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x486c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x486c71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x486c73` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 184 | `0x486c73` | **CBRANCH** | `` | `(ram, 0x486d4e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x486c7b` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x10000242, 4), (const, 0x36, 4)` | Integer addition |
| 186 | `0x486c7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x486c7b` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 188 | `0x486c7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x486c7e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 190 | `0x486c81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x486c84` | **CBRANCH** | `` | `(ram, 0x486cb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x486c86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x486c87` | **CBRANCH** | `` | `(ram, 0x486d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x486c8f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 195 | `0x486c8f` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x486c8f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x486c8f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x486c8f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x486c8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x486c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x486c96` | **CBRANCH** | `` | `(ram, 0x486d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x486c9e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df100, 8)` | Direct function call |
| 203 | `0x486c9e` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x486c9e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x486c9e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x486c9e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x486c9e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x486ca3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 209 | `0x486ca5` | **CBRANCH** | `` | `(ram, 0x486d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x486cac` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 211 | `0x486cac` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x486cac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x486cac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x486cac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x486cac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x486cb4` | **BRANCH** | `` | `(ram, 0x486d4e, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x486cb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000024a, 4)` | Load value from memory address |
| 218 | `0x486cb9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 219 | `0x486cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x486cb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x10a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x486cb9` | **CAST** | `(unique, 0x1000024a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x486cc0` | **CBRANCH** | `` | `(ram, 0x486d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x486cc8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1180, 8)` | Direct function call |
| 224 | `0x486cc8` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x486cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x486cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x486cc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x486cc8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x486ccd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x486ccf` | **CBRANCH** | `` | `(ram, 0x486d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x486cd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x486cd1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x486cd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x486cd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x118, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x486cdf` | **CBRANCH** | `` | `(ram, 0x486cfc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x486ce2` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 237 | `0x486ce2` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x486ce2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x486ce2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x486ce2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x486ce2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x486ce7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x486cec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x486cee` | **CBRANCH** | `` | `(ram, 0x486cf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x486cf1` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 246 | `0x486cf1` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x486cf1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x486cf1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x486cf1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x486cf1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x486cf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 252 | `0x486cf6` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x486cf6` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x486cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x486cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x486cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x486cf6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x486cfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| 259 | `0x486cfc` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x486cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x486cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x486cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x486cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x486cfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x486cfc` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x486d02` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x486d04` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x486d06` | **CBRANCH** | `` | `(ram, 0x486d37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x486d08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x486d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 271 | `0x486d10` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x486d10` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x486d10` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x486d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x486d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x486d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x486d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x486d13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 279 | `0x486d15` | **CBRANCH** | `` | `(ram, 0x486d28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x486d1a` | **CALL** | `` | `(ram, 0x6d1610, 8), (unique, 0x17200, 4)` | Direct function call |
| 281 | `0x486d1a` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x486d1a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x486d1a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x486d1a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x486d1a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x486d20` | **CALL** | `` | `(ram, 0x610f20, 8), (unique, 0x17200, 4)` | Direct function call |
| 287 | `0x486d20` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x486d20` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x486d20` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x486d20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x486d20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 292 | `0x486d28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 293 | `0x486d28` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 294 | `0x486d28` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x486d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x486d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x486d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x486d28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x486d28` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x122, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x486d28` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x486d2f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 302 | `0x486d30` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x486d35` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x10000256, 4)` | Signed integer less-than (<) |
| 304 | `0x486d35` | **CBRANCH** | `` | `(ram, 0x486d10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 305 | `0x486d35` | **CAST** | `(unique, 0x10000256, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x486d37` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x486d37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x486d37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x486d37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x486d37` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x486d38` | **CALL** | `` | `(ram, 0x423ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| 312 | `0x486d38` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x486d38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 317 | `0x486d3e` | **CALL** | `` | `(ram, 0x563280, 8), (unique, 0x17200, 4)` | Direct function call |
| 318 | `0x486d3e` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x486d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x486d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x486d3e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x486d3e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x486d43` | **LOAD** | `(unique, 0x1000025a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 324 | `0x486d43` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x486d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 326 | `0x486d4c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 327 | `0x486d4c` | **INDIRECT** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x486d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x486d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x486d4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x486d4c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x486d52` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4), (ram, 0xa95778, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x486d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x486d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x486d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x486d52` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x486d56` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffb0, 2)` | Sign-extend integer to a larger bit-width |
| 338 | `0x486d56` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 339 | `0x486d5b` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 340 | `0x486d60` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 341 | `0x486d65` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000025e, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 342 | `0x486d65` | **CBRANCH** | `` | `(ram, 0x486bb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 343 | `0x486d65` | **CAST** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x486d6d` | **MULTIEQUAL** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4), (ram, 0xa95778, 4), (ram, 0xa95778, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 345 | `0x486d72` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 346 | `0x486d72` | **COPY** | `(ram, 0xa95778, 4)` | `(ram, 0xa95778, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |