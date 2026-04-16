# P-code Listing: `FUN_0042f5aa`

> **Function:** `FUN_0042f5aa` | **Entry:** `0x42f5aa` | **Total ops:** 240

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044fce0` | `0x44fce0` | — | [method.md](../FUN_0044fce0_0x44fce0/method.md) | No |
| `FUN_0042b470` | `0x42b470` | — | [method.md](../FUN_0042b470_0x42b470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f5aa` | **COPY** | `(unique, 0x10000226, 4)` | `(unique, 0x10000246, 4)` | Direct copy/assignment of a value |
| 1 | `0x42f5aa` | **CAST** | `(unique, 0x10000246, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x42f5af` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x1000024a, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x42f5af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x42f5af` | **CAST** | `(unique, 0x1000024a, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 5 | `0x42f5af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x42f5b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x42f5b5` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x42f5ba` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000252, 4), (const, 0x398, 4)` | Integer addition |
| 9 | `0x42f5ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 10 | `0x42f5ba` | **CAST** | `(unique, 0x10000252, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 11 | `0x42f5ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x42f5c1` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x1000025a, 4), (const, 0x390, 4)` | Integer addition |
| 13 | `0x42f5c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 14 | `0x42f5c1` | **CAST** | `(unique, 0x1000025a, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 15 | `0x42f5c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x42f5c8` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (const, 0x394, 4)` | Integer addition |
| 17 | `0x42f5c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 18 | `0x42f5c8` | **CAST** | `(unique, 0x10000262, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 19 | `0x42f5c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x42f5cf` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x1000026a, 4), (const, 0x3a4, 4)` | Integer addition |
| 21 | `0x42f5cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 22 | `0x42f5cf` | **CAST** | `(unique, 0x1000026a, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 23 | `0x42f5cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x42f5d6` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x10000272, 4), (const, 0x3a8, 4)` | Integer addition |
| 25 | `0x42f5d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 26 | `0x42f5d6` | **CAST** | `(unique, 0x10000272, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 27 | `0x42f5d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x42f5dd` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000027a, 4), (const, 0x3a6, 4)` | Integer addition |
| 29 | `0x42f5dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 30 | `0x42f5dd` | **CAST** | `(unique, 0x1000027a, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 31 | `0x42f5dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x42f5e4` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x10000282, 4), (const, 0x418, 4)` | Integer addition |
| 33 | `0x42f5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 34 | `0x42f5e4` | **CAST** | `(unique, 0x10000282, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 35 | `0x42f5e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x42f5ed` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 37 | `0x42f5ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x42f5f0` | **CBRANCH** | `` | `(ram, 0x42f5f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x42f5f2` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000028e, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x42f5f2` | **CAST** | `(unique, 0x1000028e, 4)` | `(stack, 0x60, 4)` | Type cast without changing bit representation |
| 41 | `0x42f5f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42f5f5` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x42f5f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x42f5f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x42f5f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42f5f8` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 47 | `0x42f5f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x42f5f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x42f5fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x42f608` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x42f608` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x42f60b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x42f60b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x42f611` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x42f621` | **CALL** | `(unique, 0x1000029e, 4)` | `(ram, 0x44fce0, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 56 | `0x42f621` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x42f621` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42f626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x42f628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (register, 0xc, 2)` | Integer inequality comparison (!=) |
| 60 | `0x42f628` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x42f62f` | **CBRANCH** | `` | `(ram, 0x42f864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x42f635` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x42f638` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x42f63b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x42f63b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a2, 4)` | Load value from memory address |
| 66 | `0x42f63b` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x42f63b` | **CAST** | `(unique, 0x100002a2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x42f641` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x42f643` | **CBRANCH** | `` | `(ram, 0x42f864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x42f64b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x42f64e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x42f651` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 73 | `0x42f653` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 74 | `0x42f653` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x42f653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x42f656` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 77 | `0x42f659` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x42f65d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x42f660` | **COPY** | `(stack, 0x60, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x42f668` | **PIECE** | `(stack, 0x8, 4)` | `(stack, 0xa, 2), (register, 0xc, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 81 | `0x42f66d` | **CBRANCH** | `` | `(ram, 0x42f864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x42f673` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x42f673` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x42f673` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 85 | `0x42f673` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x42f677` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000210, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x42f677` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4)` | Load value from memory address |
| 88 | `0x42f677` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x42f677` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42f680` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x42f680` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 92 | `0x42f680` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x42f687` | **BRANCH** | `` | `(ram, 0x42f690, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x42f690` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 95 | `0x42f690` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6c00, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x42f690` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x42f690` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x42f690` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x42f690` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x42f692` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x42f695` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x42f695` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000208, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x42f695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 104 | `0x42f695` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x42f695` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x42f69c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x42f6a2` | **CBRANCH** | `` | `(ram, 0x42f75a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 108 | `0x42f6a2` | **COPY** | `(unique, 0x10000236, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 109 | `0x42f6a2` | **COPY** | `(unique, 0x1000023e, 4)` | `(stack, 0x60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x42f6aa` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 111 | `0x42f6ad` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x42f6b0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 113 | `0x42f6b2` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 114 | `0x42f6b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x42f6b2` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x42f6b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x42f6b6` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 118 | `0x42f6b6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x42f6b6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x42f6b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x42f6be` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x42f6be` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x42f6be` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x42f6be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x42f6c2` | **INT2FLOAT** | `(unique, 0x10000050, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 126 | `0x42f6ca` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000050, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x42f6d0` | **COPY** | `(register, 0xc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x42f6d9` | **INT2FLOAT** | `(unique, 0x10000110, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 129 | `0x42f6e1` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 130 | `0x42f6e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x42f6e1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x42f6e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x42f6e5` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000110, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x42f6f5` | **INT2FLOAT** | `(unique, 0x10000124, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x42f6fd` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000124, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x42f707` | **INT2FLOAT** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 137 | `0x42f70b` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000ec, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x42f71f` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000058, 4)` | Floating-point subtraction |
| | | | | | |
| 139 | `0x42f725` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000058, 4)` | Floating-point subtraction |
| | | | | | |
| 140 | `0x42f729` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x42f72f` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000e4, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x42f735` | **FLOAT_SUB** | `(unique, 0x100000f4, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000e4, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x42f739` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 144 | `0x42f73b` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| | | | | | |
| 145 | `0x42f73f` | **FLOAT_SQRT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000098, 4)` | Floating-point square root |
| | | | | | |
| 146 | `0x42f743` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a4, 4), (stack, 0x60, 4)` | Floating-point less-than |
| | | | | | |
| 147 | `0x42f74c` | **CBRANCH** | `` | `(ram, 0x42f758, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x42f756` | **BRANCH** | `` | `(ram, 0x42f75a, 1)` | Unconditional jump to target address |
| 149 | `0x42f756` | **COPY** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 150 | `0x42f756` | **COPY** | `(unique, 0x10000242, 4)` | `(unique, 0x100000a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x42f75a` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x42f75a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x42f75a` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(unique, 0x1000023e, 4), (unique, 0x10000242, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x42f75e` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x42f761` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 156 | `0x42f761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x42f766` | **CBRANCH** | `` | `(ram, 0x42f690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x42f76c` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x42f771` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (register, 0xc, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x42f774` | **CBRANCH** | `` | `(ram, 0x42f864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x42f77a` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x10000226, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x42f77a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x42f77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x42f77d` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x42f77d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x42f77d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x42f780` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 168 | `0x42f780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x42f780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x42f783` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 171 | `0x42f792` | **CBRANCH** | `` | `(ram, 0x42f7ad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x42f798` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 173 | `0x42f7a3` | **CBRANCH** | `` | `(ram, 0x42f7ad, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x42f7a7` | **COPY** | `(unique, 0x100001ce, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x42f7ad` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 176 | `0x42f7ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x42f7ad` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x42f7ad` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x42f7ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x42f7b1` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 181 | `0x42f7b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x42f7b1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x42f7b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x42f7b9` | **INT_RIGHT** | `(unique, 0x10000200, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 185 | `0x42f7be` | **INT2FLOAT** | `(unique, 0x100001ca, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 186 | `0x42f7c2` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000200, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 187 | `0x42f7c5` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001ca, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x42f7cb` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 189 | `0x42f7ce` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 190 | `0x42f7ce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 191 | `0x42f7ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 192 | `0x42f7ce` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x42f7ce` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x42f7d5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 195 | `0x42f7d7` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 196 | `0x42f7d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x42f7d7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x42f7d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x42f7df` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 200 | `0x42f7df` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x42f7df` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x42f7df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x42f7e3` | **INT2FLOAT** | `(unique, 0x100001ae, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 204 | `0x42f7eb` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001ae, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x42f7f1` | **INT2FLOAT** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 206 | `0x42f7f9` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x10000196, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x42f7ff` | **INT2FLOAT** | `(unique, 0x10000182, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 208 | `0x42f803` | **FLOAT_MULT** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000182, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x42f80b` | **FLOAT_SUB** | `(unique, 0x1000019a, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001a6, 4)` | Floating-point subtraction |
| | | | | | |
| 210 | `0x42f80d` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000132, 4)` | Floating-point multiplication |
| | | | | | |
| 211 | `0x42f811` | **FLOAT_SUB** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000018e, 4), (unique, 0x1000017a, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x42f813` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x1000016e, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x42f817` | **FLOAT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000014e, 4)` | Floating-point addition |
| | | | | | |
| 214 | `0x42f819` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x42f82a` | **CBRANCH** | `` | `(ram, 0x42f836, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x42f82a` | **COPY** | `(unique, 0x1000022e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x42f834` | **BRANCH** | `` | `(ram, 0x42f83a, 1)` | Unconditional jump to target address |
| 218 | `0x42f834` | **COPY** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 219 | `0x42f834` | **COPY** | `(unique, 0x10000232, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x42f83a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000022a, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x42f83a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000232, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x42f83b` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x10000226, 4), (const, 0x398, 4)` | Integer addition |
| 223 | `0x42f83b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 224 | `0x42f83b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x42f842` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x10000226, 4), (const, 0x390, 4)` | Integer addition |
| 226 | `0x42f842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 227 | `0x42f842` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x42f848` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000226, 4), (const, 0x394, 4)` | Integer addition |
| 229 | `0x42f848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 230 | `0x42f848` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x42f84e` | **CALL** | `` | `(ram, 0x42b470, 8), (unique, 0x10000226, 4)` | Direct function call |
| 232 | `0x42f84e` | **INDIRECT** | `(stack, 0x60, 4)` | `(unique, 0x17200, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x42f856` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x10000226, 4), (const, 0x3b7, 4)` | Integer addition |
| 234 | `0x42f856` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x42f856` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x42f85d` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x10000226, 4), (const, 0x3b8, 4)` | Integer addition |
| 237 | `0x42f85d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 238 | `0x42f85d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x42f86b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |