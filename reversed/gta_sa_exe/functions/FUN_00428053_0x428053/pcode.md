_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00428053`

> **Function:** `FUN_00428053` | **Entry:** `0x428053` | **Total ops:** 859

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |
| `FUN_004226f0` | `0x4226f0` | — | [method.md](../FUN_004226f0_0x4226f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| short * | short | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42805a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x42805a` | **SUBPIECE** | `(register, 0x18, 2)` | `(stack, 0x4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x428060` | **CBRANCH** | `` | `(ram, 0x428425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x42806a` | **INT_ADD** | `(unique, 0x10000715, 4)` | `(stack, 0x44, 4), (const, 0x594, 4)` | Integer addition |
| 4 | `0x42806a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x42806a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 6 | `0x42806a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000715, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x428071` | **CBRANCH** | `` | `(ram, 0x42808d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x428073` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x3eb2b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x42807b` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x3f32b8c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x428083` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x42808b` | **BRANCH** | `` | `(ram, 0x4280a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x42808d` | **COPY** | `(stack, 0x3c, 4)` | `(const, 0x3f060a92, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x428095` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x3f860a92, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x42809d` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4280a5` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4280a5` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4280a5` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4280ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x70, 4), (const, 0x3f800000, 4)` | Store value to memory address |
| | | | | | |
| 19 | `0x4280b2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x4280b7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x4280ba` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x4280bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000065a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4280bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000719, 4)` | Load value from memory address |
| 24 | `0x4280bd` | **PTRSUB** | `(unique, 0x1000065a, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4280bd` | **CAST** | `(unique, 0x10000719, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4280c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x4280c5` | **CBRANCH** | `` | `(ram, 0x428425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4280cb` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x4280d0` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x4280d3` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x4280d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000065e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x4280d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000071d, 4)` | Load value from memory address |
| 33 | `0x4280d6` | **PTRSUB** | `(unique, 0x1000065e, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4280d6` | **CAST** | `(unique, 0x1000071d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4280dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x4280de` | **CBRANCH** | `` | `(ram, 0x428425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4280e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000662, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4280e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000721, 4)` | Load value from memory address |
| 39 | `0x4280e4` | **PTRSUB** | `(unique, 0x10000662, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4280e4` | **CAST** | `(unique, 0x10000721, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4280ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000666, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 42 | `0x4280ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000725, 4)` | Load value from memory address |
| 43 | `0x4280ea` | **PTRSUB** | `(unique, 0x10000666, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4280ea` | **CAST** | `(unique, 0x10000725, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4280f0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 46 | `0x4280f6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x4280fb` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 48 | `0x4280fe` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x428101` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 50 | `0x428101` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x428103` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 52 | `0x428103` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x428107` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 54 | `0x428107` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 55 | `0x428110` | **INT2FLOAT** | `(unique, 0x1000006f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 56 | `0x428114` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x428114` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x428114` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x428118` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000006f, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x428122` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(stack, 0x44, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x428122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x428122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x428125` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x428127` | **INT_ADD** | `(unique, 0x10000735, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 65 | `0x428127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000735, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x42812e` | **INT2FLOAT** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 67 | `0x428132` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000007b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x42813c` | **CBRANCH** | `` | `(ram, 0x42822c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x428142` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| 70 | `0x428142` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x428145` | **INT_ADD** | `(unique, 0x10000741, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x428145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x42814a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 74 | `0x428153` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 75 | `0x428156` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x44, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x428159` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x428159` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x428159` | **MULTIEQUAL** | `(unique, 0x10000639, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x428159` | **MULTIEQUAL** | `(unique, 0x1000063d, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x42815d` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x42815d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x42815d` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0x10000077, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x42815d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x428164` | **INT_ADD** | `(unique, 0x10000749, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x428164` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x428164` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0x10000077, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 87 | `0x428164` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x42816e` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x100000e3, 4), (unique, 0x10000083, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x428174` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000639, 4)` | Load value from memory address |
| 90 | `0x428174` | **FLOAT_SUB** | `(unique, 0x100000cb, 4)` | `(unique, 0x1000006b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 91 | `0x42817a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000063d, 4)` | Load value from memory address |
| 92 | `0x42817a` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0x1000006b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x42817d` | **FLOAT_MULT** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000cb, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x42817f` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000c3, 4), (unique, 0x1000008b, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x428181` | **FLOAT_SQRT** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000009f, 4)` | Floating-point square root |
| | | | | | |
| 96 | `0x428185` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x78, 4), (unique, 0x100000a7, 4)` | Store value to memory address |
| | | | | | |
| 97 | `0x42818f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x42700000, 4), (unique, 0x100000a7, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x428192` | **CBRANCH** | `` | `(ram, 0x428425, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x42819c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 100 | `0x42819c` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x4281a0` | **CBRANCH** | `` | `(ram, 0x4282d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4281a0` | **COPY** | `(unique, 0x100006e3, 1)` | `(stack, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x4281a6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x50, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x4281ab` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x50, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x4281b0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 106 | `0x4281b3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x4281b6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x4281b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000066a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x4281b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000074d, 4)` | Load value from memory address |
| 110 | `0x4281b6` | **INT_ADD** | `(unique, 0x10000751, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 111 | `0x4281b6` | **PTRSUB** | `(unique, 0x1000066a, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x4281b6` | **CAST** | `(unique, 0x1000074d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 113 | `0x4281b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4281bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x4281bf` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x4281bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x4281c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x4281c3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x4281c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x4281cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 121 | `0x4281cb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x4281ce` | **INT2FLOAT** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 123 | `0x4281d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 124 | `0x4281d6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x4281d9` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000189, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x4281df` | **INT2FLOAT** | `(unique, 0x10000185, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 127 | `0x4281e7` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000185, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x4281ed` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0x10000109, 4), (unique, 0x1000017d, 4)` | Floating-point subtraction |
| | | | | | |
| 129 | `0x4281ef` | **INT2FLOAT** | `(unique, 0x10000171, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 130 | `0x4281f7` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0x10000171, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x4281fd` | **INT2FLOAT** | `(unique, 0x10000161, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 132 | `0x428201` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000161, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x428207` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0x10000169, 4), (unique, 0x10000159, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x42820b` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000155, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x42820f` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x10000111, 4), (unique, 0x10000111, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x428211` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000145, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x428213` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000135, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 138 | `0x428222` | **CBRANCH** | `` | `(ram, 0x42823c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x428222` | **COPY** | `(unique, 0x100006e7, 1)` | `(stack, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x42822a` | **BRANCH** | `` | `(ram, 0x428240, 1)` | Unconditional jump to target address |
| 141 | `0x42822a` | **COPY** | `(unique, 0x100006cb, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x42822a` | **COPY** | `(unique, 0x100006e8, 1)` | `(stack, 0x60, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x42822c` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 144 | `0x42822c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x428234` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 146 | `0x428237` | **BRANCH** | `` | `(ram, 0x428159, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x428240` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006cb, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x428240` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x100006e8, 1), (unique, 0x100006e7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x428244` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 150 | `0x428244` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 151 | `0x428248` | **CBRANCH** | `` | `(ram, 0x4282d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 152 | `0x428248` | **COPY** | `(unique, 0x100006bf, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 153 | `0x428248` | **COPY** | `(unique, 0x100006e4, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x42824e` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x54, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 155 | `0x428253` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x54, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 156 | `0x428258` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 157 | `0x42825b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 158 | `0x42825e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 159 | `0x42825e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000066e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 160 | `0x42825e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000755, 4)` | Load value from memory address |
| 161 | `0x42825e` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 162 | `0x42825e` | **PTRSUB** | `(unique, 0x1000066e, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x42825e` | **CAST** | `(unique, 0x10000755, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 164 | `0x42825e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x428267` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x428267` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x428267` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x42826f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x42826f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 170 | `0x42826f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x428273` | **INT2FLOAT** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 172 | `0x42827b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 173 | `0x42827b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 174 | `0x42827e` | **FLOAT_MULT** | `(unique, 0x1000019b, 4)` | `(unique, 0x1000021b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x428284` | **INT2FLOAT** | `(unique, 0x10000217, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 176 | `0x42828c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 177 | `0x42828c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x42828f` | **FLOAT_MULT** | `(unique, 0x1000020f, 4)` | `(unique, 0x10000217, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x428295` | **FLOAT_SUB** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019b, 4), (unique, 0x1000020f, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x428297` | **INT2FLOAT** | `(unique, 0x10000203, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 181 | `0x42829f` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0x10000203, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x4282a5` | **INT2FLOAT** | `(unique, 0x100001f3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 183 | `0x4282a9` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001f3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x4282af` | **FLOAT_SUB** | `(unique, 0x100001e7, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001eb, 4)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x4282b3` | **FLOAT_MULT** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001e7, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x4282b7` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100001a3, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x4282b9` | **FLOAT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100001d7, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x4282bb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c7, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 189 | `0x4282ca` | **CBRANCH** | `` | `(ram, 0x4282d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4282ca` | **COPY** | `(unique, 0x100006c3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 191 | `0x4282ca` | **COPY** | `(unique, 0x100006e5, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x4282d2` | **BRANCH** | `` | `(ram, 0x4282d8, 1)` | Unconditional jump to target address |
| 193 | `0x4282d2` | **COPY** | `(unique, 0x100006c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x4282d2` | **COPY** | `(unique, 0x100006e6, 1)` | `(stack, 0x64, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x4282d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 196 | `0x4282d8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 197 | `0x4282d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006bf, 4), (unique, 0x100006c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4282d8` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x100006e4, 1), (unique, 0x100006e5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x4282db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x4282db` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x4282db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x4282e3` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x58, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 203 | `0x4282e8` | **INT2FLOAT** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 204 | `0x4282f0` | **LOAD** | `(unique, 0x100006a3, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x4282f0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 206 | `0x4282f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4282f0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100006a3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 208 | `0x4282f4` | **FLOAT_MULT** | `(unique, 0x10000223, 4)` | `(unique, 0x10000227, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 209 | `0x4282fa` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 210 | `0x428301` | **INT2FLOAT** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 211 | `0x428309` | **INT_ADD** | `(unique, 0x10000761, 4)` | `(unique, 0x1000075d, 4), (const, 0x9, 4)` | Integer addition |
| 212 | `0x428309` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x428309` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 214 | `0x428309` | **CAST** | `(unique, 0x1000075d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 215 | `0x428309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x42830d` | **FLOAT_MULT** | `(unique, 0x1000022f, 4)` | `(unique, 0x10000233, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x428317` | **INT2FLOAT** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 218 | `0x42831f` | **INT2FLOAT** | `(unique, 0x10000263, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 219 | `0x428323` | **LOAD** | `(unique, 0x100006a5, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x428323` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 221 | `0x428323` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 222 | `0x428323` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100006a5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 223 | `0x42832b` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(unique, 0x10000765, 4), (const, 0x9, 4)` | Integer addition |
| 224 | `0x42832b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x42832b` | **INT_SEXT** | `(unique, 0x1000076d, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 226 | `0x42832b` | **CAST** | `(unique, 0x10000765, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 227 | `0x42832b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| 228 | `0x42832b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x42832f` | **FLOAT_MULT** | `(unique, 0x1000023b, 4)` | `(unique, 0x10000263, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x428335` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000023b, 4), (unique, 0x1000025f, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x42833b` | **INT2FLOAT** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 232 | `0x428347` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x1000025b, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x42834d` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x10000253, 4), (unique, 0x1000025f, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x428355` | **INT2FLOAT** | `(unique, 0x1000028f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 235 | `0x42835d` | **INT2FLOAT** | `(unique, 0x10000293, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 236 | `0x428361` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(stack, 0x44, 4), (const, 0x14, 4)` | Integer addition |
| 237 | `0x428361` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x428361` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x428364` | **INT_ADD** | `(unique, 0x10000775, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 240 | `0x428364` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x428364` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x42836b` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000293, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x428371` | **INT_ADD** | `(unique, 0x10000779, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 244 | `0x428371` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x428371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x428376` | **FLOAT_MULT** | `(unique, 0x1000026f, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 247 | `0x42837c` | **INT2FLOAT** | `(unique, 0x1000028b, 4)` | `(unique, 0x1000077d, 4)` | P-code operation |
| 248 | `0x42837c` | **CAST** | `(unique, 0x1000077d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x428380` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0x1000028b, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 250 | `0x428386` | **FLOAT_MULT** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000283, 4), (unique, 0x1000028f, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x42838e` | **CALL** | `(unique, 0x10000781, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 252 | `0x42838e` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000223, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x42838e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000022f, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x42838e` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000026f, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x42838e` | **INDIRECT** | `(stack, 0x24, 4)` | `(unique, 0x1000027f, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x42838e` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x1000024f, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x42838e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x1000023f, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x42838e` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x42838e` | **INDIRECT** | `(stack, 0x34, 4)` | `(register, 0x4, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x42838e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x42838e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x42838e` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x10000077, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x42838e` | **COPY** | `(unique, 0x100006a7, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| 264 | `0x42838e` | **COPY** | `(unique, 0x100006ab, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 265 | `0x42838e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000781, 10)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x428397` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 267 | `0x4283a1` | **CALL** | `(unique, 0x1000078b, 10)` | `(ram, 0x53cc70, 8), (stack, 0x20, 4), (stack, 0x24, 4)` | Direct function call |
| 268 | `0x4283a1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4283a1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4283a1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4283a1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4283a1` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4283a1` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4283a1` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4283a1` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0xa900, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4283a1` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4283a1` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4283a1` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4283a1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000078b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x4283a6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x34, 4)` | P-code operation |
| 281 | `0x4283a6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 282 | `0x4283ad` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 283 | `0x4283b3` | **FLOAT2FLOAT** | `(stack, 0x34, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 284 | `0x4283b9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 285 | `0x4283bc` | **CBRANCH** | `` | `(ram, 0x4283d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x4283c0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 287 | `0x4283c0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 288 | `0x4283c0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x4283c6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 290 | `0x4283ce` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 291 | `0x4283d1` | **CBRANCH** | `` | `(ram, 0x4283c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x4283d7` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 293 | `0x4283d7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 294 | `0x4283d7` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x4283e2` | **CBRANCH** | `` | `(ram, 0x428407, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x4283f0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 297 | `0x4283f0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 298 | `0x4283f0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0x4283f6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 300 | `0x4283f6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 301 | `0x428401` | **CBRANCH** | `` | `(ram, 0x4283f0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x428407` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 303 | `0x428407` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 304 | `0x428407` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 305 | `0x428414` | **CBRANCH** | `` | `(ram, 0x428418, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x428414` | **COPY** | `(unique, 0x100006d9, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x428416` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 308 | `0x428418` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x3c, 4)` | P-code operation |
| 309 | `0x428418` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 310 | `0x428418` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100006d9, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 311 | `0x428421` | **CBRANCH** | `` | `(ram, 0x42842f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x428428` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x428428` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x428428` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x428428` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x428428` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x428428` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x42842e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 319 | `0x42842e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 320 | `0x42842e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x42842e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 322 | `0x42842e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 323 | `0x42842e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 324 | `0x42842f` | **INT_ADD** | `(unique, 0x10000799, 4)` | `(unique, 0x10000795, 4), (const, 0xb, 4)` | Integer addition |
| 325 | `0x42842f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x42842f` | **CAST** | `(unique, 0x10000795, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 327 | `0x42842f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000799, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x428435` | **INT_RIGHT** | `(unique, 0x100002c7, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 329 | `0x428438` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x100002c7, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 330 | `0x42843b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 331 | `0x42843e` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Integer addition |
| | | | | | |
| 332 | `0x428443` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 1), (unique, 0x1000079d, 1)` | Unsigned integer less-than (<) |
| 333 | `0x428443` | **CBRANCH** | `` | `(ram, 0x428477, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 334 | `0x428443` | **CAST** | `(unique, 0x1000079d, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x428445` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(unique, 0x1000079e, 4), (const, 0xb, 4)` | Integer addition |
| 336 | `0x428445` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x428445` | **CAST** | `(unique, 0x1000079e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 338 | `0x428445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x42844b` | **INT_RIGHT** | `(unique, 0x100002cc, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 340 | `0x42844e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x100002cc, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 341 | `0x428451` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 342 | `0x428454` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x0, 1)` | Integer addition |
| | | | | | |
| 343 | `0x428459` | **INT_LESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 1), (unique, 0x100007a6, 1)` | Unsigned integer less-than (<) |
| 344 | `0x428459` | **CBRANCH** | `` | `(ram, 0x428477, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 345 | `0x428459` | **CAST** | `(unique, 0x100007a6, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x42845b` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 347 | `0x42845b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 348 | `0x428468` | **CBRANCH** | `` | `(ram, 0x42846c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x428468` | **COPY** | `(unique, 0x100006cf, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x42846a` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 351 | `0x42846c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0x38, 4)` | P-code operation |
| 352 | `0x42846c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 353 | `0x42846c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x100006cf, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x428475` | **CBRANCH** | `` | `(ram, 0x428423, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x428480` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 356 | `0x428480` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x74, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 357 | `0x428482` | **CALL** | `(unique, 0x100007a7, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 358 | `0x428482` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x428482` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x428482` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x428482` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x428482` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x428482` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x428482` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x428482` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x428482` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x428482` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x428482` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x428482` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007a7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x428487` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x100007b1, 4), (const, 0xb, 4)` | Integer addition |
| 371 | `0x428487` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x428487` | **CAST** | `(unique, 0x100007b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 373 | `0x428487` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x42848a` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 375 | `0x42848d` | **INT_ZEXT** | `(unique, 0x100007b9, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x42848d` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x428496` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007bd, 4)` | P-code operation |
| 378 | `0x428496` | **CAST** | `(unique, 0x100007bd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x42849a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 380 | `0x42849a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 381 | `0x4284a0` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 382 | `0x4284a2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x28, 4)` | P-code operation |
| 383 | `0x4284a2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x4284a6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 385 | `0x4284a6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 386 | `0x4284ac` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000006b, 4)` | P-code operation |
| 387 | `0x4284ac` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 388 | `0x4284b0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 389 | `0x4284b4` | **CALL** | `(unique, 0x100007c1, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 390 | `0x4284b4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4284b4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4284b4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4284b4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4284b4` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4284b4` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4284b4` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4284b4` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x4284b4` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4284b4` | **INDIRECT** | `(stack, 0x3c, 4)` | `(register, 0x8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4284b4` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4284b4` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x4284b9` | **INT_ADD** | `(unique, 0x100007cf, 4)` | `(unique, 0x100007cb, 4), (const, 0xb, 4)` | Integer addition |
| 403 | `0x4284b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x4284b9` | **CAST** | `(unique, 0x100007cb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 405 | `0x4284b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x4284bc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 407 | `0x4284be` | **INT_ZEXT** | `(unique, 0x100007d3, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 408 | `0x4284be` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x4284c7` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007d7, 4)` | P-code operation |
| 410 | `0x4284c7` | **CAST** | `(unique, 0x100007d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x4284cb` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 412 | `0x4284cb` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 413 | `0x4284d1` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 414 | `0x4284d3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| 415 | `0x4284d3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 416 | `0x4284d7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 417 | `0x4284d7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 418 | `0x4284dd` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x48, 4)` | P-code operation |
| 419 | `0x4284dd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 420 | `0x4284e1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 421 | `0x4284e5` | **CALL** | `(unique, 0x100007db, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 422 | `0x4284e5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4284e5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4284e5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4284e5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4284e5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4284e5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4284e5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4284e5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4284e5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4284e5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(register, 0x4, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4284e5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x847, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4284e5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007db, 10)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x4284ea` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x100007e5, 4), (const, 0xb, 4)` | Integer addition |
| 435 | `0x4284ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x4284ea` | **CAST** | `(unique, 0x100007e5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 437 | `0x4284ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x4284ed` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 439 | `0x4284f0` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 440 | `0x4284f3` | **INT_ZEXT** | `(unique, 0x100007ed, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| 441 | `0x4284f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x4284fc` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100007f1, 4)` | P-code operation |
| 443 | `0x4284fc` | **CAST** | `(unique, 0x100007f1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x428500` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 445 | `0x428500` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 446 | `0x428506` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 447 | `0x428508` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x28, 4)` | P-code operation |
| 448 | `0x428508` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 449 | `0x42850c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 450 | `0x42850c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 451 | `0x428512` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000006b, 4)` | P-code operation |
| 452 | `0x428512` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 453 | `0x428516` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 454 | `0x42851a` | **CALL** | `(unique, 0x100007f5, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 455 | `0x42851a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x42851a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x42851a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x42851a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x42851a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x42851a` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x42851a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x42851a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x42851a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x42851a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(register, 0x0, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x42851a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x42851a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100007f5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x42851f` | **INT_ADD** | `(unique, 0x10000803, 4)` | `(unique, 0x100007ff, 4), (const, 0xb, 4)` | Integer addition |
| 468 | `0x42851f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x42851f` | **CAST** | `(unique, 0x100007ff, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 470 | `0x42851f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000803, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x428522` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 472 | `0x428525` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 473 | `0x428528` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 474 | `0x42852f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 475 | `0x428533` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 476 | `0x428533` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 477 | `0x428539` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 478 | `0x42853b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x2c, 4)` | P-code operation |
| 479 | `0x42853b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x42853f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 481 | `0x42853f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 482 | `0x428545` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x48, 4)` | P-code operation |
| 483 | `0x428545` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 484 | `0x428549` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 485 | `0x42854d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| 486 | `0x42854d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 487 | `0x428551` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 488 | `0x428555` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 489 | `0x428555` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 490 | `0x42855b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| 491 | `0x42855b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 492 | `0x42855f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 493 | `0x428563` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 494 | `0x428563` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 495 | `0x428569` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x42856d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x42856f` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 498 | `0x428573` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 499 | `0x428577` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 500 | `0x428579` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 501 | `0x428587` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 502 | `0x42858a` | **CBRANCH** | `` | `(ram, 0x4285a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x428590` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 504 | `0x4285a4` | **BRANCH** | `` | `(ram, 0x4285be, 1)` | Unconditional jump to target address |
| 505 | `0x4285a4` | **COPY** | `(unique, 0x100006af, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 506 | `0x4285a4` | **COPY** | `(unique, 0x100006f1, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 507 | `0x4285a4` | **COPY** | `(unique, 0x100006fd, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 508 | `0x4285a4` | **COPY** | `(unique, 0x10000705, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x4285aa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 510 | `0x4285ba` | **COPY** | `(unique, 0x100006b3, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 511 | `0x4285ba` | **COPY** | `(unique, 0x10000701, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 512 | `0x4285ba` | **COPY** | `(unique, 0x10000709, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x4285be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006af, 4), (unique, 0x100006b3, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4285be` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x100006f1, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x4285be` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x100006fd, 4), (unique, 0x10000701, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4285be` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x10000705, 4), (unique, 0x10000709, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x4285c6` | **FLOAT_SUB** | `(unique, 0x100002e9, 4)` | `(stack, 0x3c, 4), (register, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 518 | `0x4285ce` | **FLOAT_SUB** | `(unique, 0x10000361, 4)` | `(stack, 0x38, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 519 | `0x4285d4` | **FLOAT_MULT** | `(unique, 0x10000349, 4)` | `(unique, 0x10000361, 4), (unique, 0x10000361, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x4285d8` | **FLOAT_MULT** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002e9, 4), (unique, 0x100002e9, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x4285da` | **FLOAT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x100002fd, 4), (unique, 0x10000349, 4)` | Floating-point addition |
| | | | | | |
| 522 | `0x4285dc` | **FLOAT_SQRT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000351, 4)` | Floating-point square root |
| | | | | | |
| 523 | `0x4285e6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41300000, 4), (unique, 0x1000036d, 4)` | Floating-point less-than |
| | | | | | |
| 524 | `0x4285e9` | **CBRANCH** | `` | `(ram, 0x428609, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x4285eb` | **FLOAT_DIV** | `(unique, 0x1000031d, 4)` | `(const, 0x41300000, 4), (unique, 0x1000036d, 4)` | Floating-point division |
| | | | | | |
| 526 | `0x4285f3` | **FLOAT_MULT** | `(unique, 0x10000309, 4)` | `(unique, 0x1000031d, 4), (unique, 0x100002e9, 4)` | Floating-point multiplication |
| | | | | | |
| 527 | `0x4285f5` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000309, 4), (register, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 528 | `0x4285fd` | **FLOAT_MULT** | `(unique, 0x10000329, 4)` | `(unique, 0x1000031d, 4), (unique, 0x10000361, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x4285ff` | **FLOAT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x10000329, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x428607` | **BRANCH** | `` | `(ram, 0x42860b, 1)` | Unconditional jump to target address |
| | | | | | |
| 531 | `0x42860b` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(unique, 0x1000032d, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x42860b` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(unique, 0x1000030d, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 533 | `0x428611` | **CALL** | `(unique, 0x10000807, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 534 | `0x428611` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x428611` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x428611` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x428611` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x428611` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x428611` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x428611` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x428611` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x428611` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x428611` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x428611` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xaab, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x428611` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000807, 10)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x428616` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(unique, 0x10000811, 4), (const, 0xb, 4)` | Integer addition |
| 547 | `0x428616` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 548 | `0x428616` | **CAST** | `(unique, 0x10000811, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 549 | `0x428616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x428619` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 551 | `0x42861b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 552 | `0x428624` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 553 | `0x428628` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 554 | `0x428628` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 555 | `0x42862e` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 556 | `0x428630` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x24, 4)` | P-code operation |
| 557 | `0x428630` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x428634` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 559 | `0x428634` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 560 | `0x42863a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 561 | `0x42863a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 562 | `0x42863e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 563 | `0x428642` | **CALL** | `(unique, 0x10000819, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 564 | `0x428642` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x428642` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x428642` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x428642` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x428642` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x428642` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x428642` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x428642` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x428642` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x428642` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x428642` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xaf0, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x428642` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000819, 10)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x428647` | **INT_ADD** | `(unique, 0x10000827, 4)` | `(unique, 0x10000823, 4), (const, 0xb, 4)` | Integer addition |
| 577 | `0x428647` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x428647` | **CAST** | `(unique, 0x10000823, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 579 | `0x428647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000827, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x42864a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 581 | `0x42864d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 582 | `0x428656` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 583 | `0x42865a` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 584 | `0x42865a` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 585 | `0x428660` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 586 | `0x428662` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x20, 4)` | P-code operation |
| 587 | `0x428662` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 588 | `0x428666` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 589 | `0x428666` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 590 | `0x42866c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x1c, 4)` | P-code operation |
| 591 | `0x42866c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 592 | `0x428670` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 593 | `0x428674` | **CALL** | `(unique, 0x1000082b, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 594 | `0x428674` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x428674` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x428674` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x428674` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x428674` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x428674` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x428674` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x428674` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x428674` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x428674` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x428674` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x428674` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000082b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x428679` | **INT_ADD** | `(unique, 0x10000839, 4)` | `(unique, 0x10000835, 4), (const, 0xb, 4)` | Integer addition |
| 607 | `0x428679` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 608 | `0x428679` | **CAST** | `(unique, 0x10000835, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 609 | `0x428679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000839, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x42867c` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 611 | `0x42867f` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 612 | `0x428682` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 613 | `0x42868b` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 614 | `0x42868f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 615 | `0x42868f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 616 | `0x428695` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 617 | `0x428697` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x24, 4)` | P-code operation |
| 618 | `0x428697` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 619 | `0x42869b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 620 | `0x42869b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 621 | `0x4286a1` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 622 | `0x4286a1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 623 | `0x4286a5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 624 | `0x4286a9` | **CALL** | `(unique, 0x1000083d, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 625 | `0x4286a9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4286a9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4286a9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4286a9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4286a9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4286a9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4286a9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4286a9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4286a9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4286a9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4286a9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb9f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4286a9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000083d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x4286ae` | **INT_ADD** | `(unique, 0x1000084b, 4)` | `(unique, 0x10000847, 4), (const, 0xb, 4)` | Integer addition |
| 638 | `0x4286ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x4286ae` | **CAST** | `(unique, 0x10000847, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 640 | `0x4286ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x4286b1` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 642 | `0x4286b4` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 643 | `0x4286b6` | **INT_ZEXT** | `(unique, 0x1000084f, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 644 | `0x4286b6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x4286bd` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000853, 4)` | P-code operation |
| 646 | `0x4286bd` | **CAST** | `(unique, 0x10000853, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x4286c1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 648 | `0x4286c1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 649 | `0x4286c7` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 650 | `0x4286c9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x20, 4)` | P-code operation |
| 651 | `0x4286c9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |

---

[Next part →](pcode_2.md)