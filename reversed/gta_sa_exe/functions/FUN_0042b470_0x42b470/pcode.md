# P-code Listing: `FUN_0042b470`

> **Function:** `FUN_0042b470` | **Entry:** `0x42b470` | **Total ops:** 383

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `FUN_00417610` | `0x417610` | — | [method.md](../FUN_00417610_0x417610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| short * | short | — |
| int | int | — |
| ushort | ushort | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42b470` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x42b478` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(stack, 0x4, 4), (const, 0x45e, 4)` | Integer addition |
| 2 | `0x42b478` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x42b478` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x42b47f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x42b482` | **CBRANCH** | `` | `(ram, 0x42b490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x42b488` | **CALL** | `` | `(ram, 0x821b11, 8), (unique, 0x17100, 2)` | Direct function call |
| | | | | | |
| 7 | `0x42b490` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 8 | `0x42b490` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x42b490` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x42b49b` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x42b49e` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x42b4a7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x42b4aa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x42b4aa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000125, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x42b4aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000192, 4)` | Load value from memory address |
| 16 | `0x42b4aa` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x42b4aa` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x42b4b1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x42b4b1` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 20 | `0x42b4b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 21 | `0x42b4b1` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x42b4b1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x42b4b6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x42b4b9` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x42b4bb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x42b4c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x42b4c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019a, 4)` | Load value from memory address |
| 28 | `0x42b4c0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x42b4c0` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x42b4c0` | **CAST** | `(unique, 0x1000019a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42b4c6` | **INT_SEXT** | `(register, 0x14, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x42b4c9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 33 | `0x42b4cb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x42b4cb` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x42b4cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x42b4ce` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 37 | `0x42b4ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x42b4ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x42b4d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 40 | `0x42b4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x42b4d8` | **CBRANCH** | `` | `(ram, 0x42b4e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x42b4da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x42b4da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x42b4de` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 45 | `0x42b4de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x42b4de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 47 | `0x42b4de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x42b4e5` | **CBRANCH** | `` | `(ram, 0x42b4ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x42b4e7` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 50 | `0x42b4ec` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 51 | `0x42b4ec` | **CBRANCH** | `` | `(ram, 0x42b4c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x42b4ee` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x42b4f0` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 54 | `0x42b4f3` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x42b4f6` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x42b4f9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 57 | `0x42b4f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000129, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 58 | `0x42b4f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001aa, 4)` | Load value from memory address |
| 59 | `0x42b4f9` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x42b4f9` | **CAST** | `(unique, 0x100001aa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42b500` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x42b500` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 63 | `0x42b500` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 64 | `0x42b500` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x42b500` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x42b505` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 67 | `0x42b508` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 68 | `0x42b50a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x42b50a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b2, 4)` | Load value from memory address |
| 70 | `0x42b50a` | **PTRSUB** | `(unique, 0x1000015d, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x42b50a` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x42b510` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 73 | `0x42b510` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 74 | `0x42b510` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 75 | `0x42b510` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x42b514` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 77 | `0x42b514` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 78 | `0x42b514` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x42b51b` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 80 | `0x42b51b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x42b51b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x42b522` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 83 | `0x42b522` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x42b522` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x42b529` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 86 | `0x42b529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x42b530` | **CBRANCH** | `` | `(ram, 0x42b544, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x42b532` | **CBRANCH** | `` | `(ram, 0x42b54d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x42b534` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4), (const, 0x392, 4)` | Integer addition |
| 90 | `0x42b534` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x42b534` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x42b53b` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 93 | `0x42b53b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x42b53b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 95 | `0x42b53b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x42b542` | **CBRANCH** | `` | `(ram, 0x42b54d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x42b544` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 98 | `0x42b544` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 99 | `0x42b544` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x42b54b` | **BRANCH** | `` | `(ram, 0x42b554, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x42b54d` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 102 | `0x42b54d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x42b54d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x42b556` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 105 | `0x42b559` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 106 | `0x42b55c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x42b55f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x42b55f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x42b55f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001d6, 4)` | Load value from memory address |
| 110 | `0x42b55f` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x42b55f` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x42b566` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 113 | `0x42b566` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 114 | `0x42b566` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 115 | `0x42b566` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x42b56a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 117 | `0x42b56d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x42b578` | **CBRANCH** | `` | `(ram, 0x42b598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x42b57c` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 120 | `0x42b57f` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x42b581` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 122 | `0x42b584` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x42b587` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 124 | `0x42b587` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000131, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 125 | `0x42b587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001de, 4)` | Load value from memory address |
| 126 | `0x42b587` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x42b587` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x42b58e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x42b58e` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 130 | `0x42b58e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 131 | `0x42b58e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x42b58e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x42b593` | **BRANCH** | `` | `(ram, 0x42b75c, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x42b598` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x42b59f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 136 | `0x42b59f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000139, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 137 | `0x42b59f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e6, 4)` | Load value from memory address |
| 138 | `0x42b59f` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x42b59f` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x42b5a6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 141 | `0x42b5a9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 142 | `0x42b5ac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 143 | `0x42b5ac` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 144 | `0x42b5ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 145 | `0x42b5ac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x42b5b0` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x42b5b3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x42b5b5` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 149 | `0x42b5b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x42b5b7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x42b5bf` | **CBRANCH** | `` | `(ram, 0x42b731, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x42b5c5` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x1000017a, 4), (const, 0x390, 4)` | Integer addition |
| 153 | `0x42b5c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x42b5c5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x42b5c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x42b5c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x42b5c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x42b5cd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 159 | `0x42b5d0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 160 | `0x42b5d3` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x42b5d6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 162 | `0x42b5d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 163 | `0x42b5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f2, 4)` | Load value from memory address |
| 164 | `0x42b5d6` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x42b5d6` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x42b5dd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 167 | `0x42b5dd` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 168 | `0x42b5dd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 169 | `0x42b5dd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 170 | `0x42b5dd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x42b5e2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 172 | `0x42b5e5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 173 | `0x42b5e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000159, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 174 | `0x42b5e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fa, 4)` | Load value from memory address |
| 175 | `0x42b5e5` | **PTRSUB** | `(unique, 0x10000159, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x42b5e5` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x42b5ec` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 178 | `0x42b5ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 179 | `0x42b5ee` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 180 | `0x42b5ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 181 | `0x42b5ee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x42b5f1` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x1000017a, 4), (const, 0x394, 4)` | Integer addition |
| 183 | `0x42b5f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 184 | `0x42b5f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 185 | `0x42b5f1` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 186 | `0x42b5f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x42b600` | **SUBPIECE** | `(stack, 0x6, 2)` | `(unique, 0x10000176, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 188 | `0x42b600` | **INT_RIGHT** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 189 | `0x42b605` | **CBRANCH** | `` | `(ram, 0x42b614, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x42b607` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x1000017a, 4), (const, 0x396, 4)` | Integer addition |
| 191 | `0x42b607` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x42b607` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x6, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 193 | `0x42b607` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x42b60e` | **CBRANCH** | `` | `(ram, 0x42b6fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 195 | `0x42b60e` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x42b614` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 197 | `0x42b617` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 198 | `0x42b617` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000141, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 199 | `0x42b617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020a, 4)` | Load value from memory address |
| 200 | `0x42b617` | **PTRSUB** | `(unique, 0x10000141, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x42b617` | **CAST** | `(unique, 0x1000020a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x42b61e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x42b620` | **CBRANCH** | `` | `(ram, 0x42b6fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x42b620` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x42b62a` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x42b62d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 207 | `0x42b630` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 208 | `0x42b633` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 209 | `0x42b633` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000145, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 210 | `0x42b633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020e, 4)` | Load value from memory address |
| 211 | `0x42b633` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x42b633` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x42b633` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x42b63a` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 215 | `0x42b63a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x42b63a` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 217 | `0x42b63a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x42b642` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 219 | `0x42b642` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x42b642` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 221 | `0x42b642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x42b646` | **INT2FLOAT** | `(unique, 0x10000083, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 223 | `0x42b64a` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 224 | `0x42b64a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x42b64a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x42b64a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x42b64e` | **FLOAT_MULT** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000083, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x42b658` | **INT2FLOAT** | `(unique, 0x10000097, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 229 | `0x42b660` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x6, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 230 | `0x42b663` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000097, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x42b669` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 232 | `0x42b66c` | **INT2FLOAT** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 233 | `0x42b670` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000ab, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 234 | `0x42b676` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 235 | `0x42b684` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 236 | `0x42b684` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x42b684` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x42b684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x42b688` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 240 | `0x42b688` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x42b688` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x42b688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x42b68c` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 244 | `0x42b68c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x42b68c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 246 | `0x42b68c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x42b694` | **INT2FLOAT** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 248 | `0x42b69c` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000c7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 249 | `0x42b6a2` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 250 | `0x42b6aa` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000017a, 4), (const, 0x14, 4)` | Integer addition |
| 251 | `0x42b6aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x42b6aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x42b6ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x42b6af` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000db, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 255 | `0x42b6b5` | **INT2FLOAT** | `(unique, 0x100000e7, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 256 | `0x42b6b9` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000e7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 257 | `0x42b6cb` | **CBRANCH** | `` | `(ram, 0x42b6d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x42b6cd` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 259 | `0x42b6d0` | **BRANCH** | `` | `(ram, 0x42b6d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x42b6d2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 261 | `0x42b6d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x42b6d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x42b6db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x42b6e0` | **CALL** | `(unique, 0x1000022e, 10)` | `(ram, 0x417610, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 265 | `0x42b6e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000e3, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x42b6e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000cf, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x42b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000b3, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x42b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000a7, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x42b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000008b, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x42b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000006f, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x42b6e0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000022e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x42b6e5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| 273 | `0x42b6e5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 274 | `0x42b6f1` | **CBRANCH** | `` | `(ram, 0x42b6fb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x42b6f3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 276 | `0x42b6f9` | **BRANCH** | `` | `(ram, 0x42b6fd, 1)` | Unconditional jump to target address |
| 277 | `0x42b6f9` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x42b6fd` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x1000017a, 4), (const, 0x390, 4)` | Integer addition |
| 279 | `0x42b6fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x42b6fd` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x42b6fd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x42b6fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x42b70b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 284 | `0x42b70e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 285 | `0x42b711` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 286 | `0x42b714` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 287 | `0x42b714` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000149, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 288 | `0x42b714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 289 | `0x42b714` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x42b714` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x42b71d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 292 | `0x42b71d` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 293 | `0x42b71d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 294 | `0x42b71d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x42b71d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x42b721` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 297 | `0x42b722` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x42b727` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x10000244, 4)` | Signed integer less-than (<) |
| 299 | `0x42b727` | **CBRANCH** | `` | `(ram, 0x42b5c5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 300 | `0x42b727` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x42b72d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 302 | `0x42b72f` | **CBRANCH** | `` | `(ram, 0x42b733, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x42b731` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x42b733` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x1000017a, 4), (const, 0x390, 4)` | Integer addition |
| 305 | `0x42b733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 306 | `0x42b733` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x42b733` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x42b73b` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 309 | `0x42b73e` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x42b741` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 311 | `0x42b744` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 312 | `0x42b744` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 313 | `0x42b744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024c, 4)` | Load value from memory address |
| 314 | `0x42b744` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x42b744` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x42b74b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 317 | `0x42b74b` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x7100, 4), (register, 0x1c, 4)` | Integer addition |
| 318 | `0x42b74b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 319 | `0x42b74b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 320 | `0x42b74b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x42b750` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 322 | `0x42b753` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 323 | `0x42b75a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 324 | `0x42b75c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 325 | `0x42b75c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000254, 4)` | Load value from memory address |
| 326 | `0x42b75c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x42b75c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x42b75c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x42b75c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x42b75c` | **PTRSUB** | `(unique, 0x10000161, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x42b75c` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x42b762` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 333 | `0x42b762` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 334 | `0x42b762` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 335 | `0x42b762` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x42b766` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x1000017a, 4), (const, 0x3a4, 4)` | Integer addition |
| 337 | `0x42b766` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 338 | `0x42b766` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x42b76d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x42b76d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000260, 4)` | Load value from memory address |
| 341 | `0x42b76d` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x42b76d` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x42b77b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 344 | `0x42b77e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 345 | `0x42b781` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 346 | `0x42b784` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 347 | `0x42b784` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000135, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 348 | `0x42b784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000264, 4)` | Load value from memory address |
| 349 | `0x42b784` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x42b784` | **CAST** | `(unique, 0x10000264, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x42b78b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 352 | `0x42b78b` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x7100, 4), (register, 0x8, 4)` | Integer addition |
| 353 | `0x42b78b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 354 | `0x42b78b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 355 | `0x42b78b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x42b790` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x1000017a, 4), (const, 0x390, 4)` | Integer addition |
| 357 | `0x42b790` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 358 | `0x42b790` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x42b797` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 360 | `0x42b799` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 361 | `0x42b799` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 362 | `0x42b799` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x42b79c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x42b79f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than-or-equal (<=) |
| 365 | `0x42b79f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x42b7a5` | **CBRANCH** | `` | `(ram, 0x42b7b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x42b7a7` | **CBRANCH** | `` | `(ram, 0x42b7c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x42b7a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x42b7a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x42b7ad` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x1000017a, 4), (const, 0x392, 4)` | Integer addition |
| 371 | `0x42b7ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x42b7ad` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than-or-equal (<=) |
| 373 | `0x42b7ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x42b7b4` | **CBRANCH** | `` | `(ram, 0x42b7c2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x42b7b6` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x1000017a, 4), (const, 0x3b5, 4)` | Integer addition |
| 376 | `0x42b7b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff, 1)` | Store value to memory address |
| 377 | `0x42b7b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x42b7c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 379 | `0x42b7c2` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x1000017a, 4), (const, 0x3b5, 4)` | Integer addition |
| 380 | `0x42b7c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 381 | `0x42b7c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x42b7cd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LEFT** | Left bit shift |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |