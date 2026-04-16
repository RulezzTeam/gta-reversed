# P-code Listing: `FUN_00426220`

> **Function:** `FUN_00426220` | **Entry:** `0x426220` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x426229` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x426229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x426229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42622c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x42622e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x426231` | **CBRANCH** | `` | `(ram, 0x426236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x426233` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x426233` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x426236` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x42623a` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x42623a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x42623a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x42623d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x42623f` | **CBRANCH** | `` | `(ram, 0x426246, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x426241` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x426241` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x426244` | **BRANCH** | `` | `(ram, 0x426249, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x426246` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x426246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x426249` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x426249` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x42624b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 22 | `0x42624b` | **FLOAT_SUB** | `(unique, 0x10000010, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x426251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x426251` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x426254` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x426254` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x426254` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x42625b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x42625b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x42625e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x42625e` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x42625e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x426265` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x426265` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 35 | `0x426265` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x42626c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x42626c` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000001c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 38 | `0x42626c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x42626f` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x426275` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x426275` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000010, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x426275` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x426278` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000034, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x426286` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000040, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x426289` | **CBRANCH** | `` | `(ram, 0x42633f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x426293` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x42629e` | **CBRANCH** | `` | `(ram, 0x42633f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4262a8` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 49 | `0x4262a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4262a8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4262a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4262ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4262ac` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000028, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 54 | `0x4262ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4262b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4262b3` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x1000001c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 57 | `0x4262b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4262b6` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x100000b8, 4), (unique, 0x1000007c, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x4262bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 60 | `0x4262bc` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x10000010, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x4262be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 62 | `0x4262be` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x4262be` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000131, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4262c5` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 65 | `0x4262c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4262c5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4262c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4262c9` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 69 | `0x4262c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4262c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4262cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x4262cc` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x4262cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000135, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4262d3` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000084, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x4262d5` | **FLOAT_ABS** | `(unique, 0x10000098, 4)` | `(unique, 0x10000090, 4)` | Floating-point absolute value |
| | | | | | |
| 76 | `0x4262d7` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 77 | `0x4262d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4262d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4262da` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 80 | `0x4262da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x4262da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4262dd` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 83 | `0x4262dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4262dd` | **FLOAT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 85 | `0x4262dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4262e4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000098, 4), (unique, 0x100000a0, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x4262e7` | **CBRANCH** | `` | `(ram, 0x42633f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4262ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000040, 4), (const, 0x40e00000, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x4262f8` | **CBRANCH** | `` | `(ram, 0x42630a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4262ff` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 91 | `0x426309` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 92 | `0x426312` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000040, 4), (const, 0x40e00000, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x426318` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x3d9d89d9, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x42631e` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000dc, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x426324` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x426328` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x42632e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000e4, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x426335` | **CBRANCH** | `` | `(ram, 0x42633d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x426335` | **COPY** | `(unique, 0x10000169, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x426339` | **COPY** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x42633d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100000f0, 4)` | Store value to memory address |
| 102 | `0x42633d` | **MULTIEQUAL** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000016d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x426344` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ABS** | Floating-point absolute value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |