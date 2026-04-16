# P-code Listing: `FUN_0070ce30`

> **Function:** `FUN_0070ce30` | **Entry:** `0x70ce30` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ce30` | **COPY** | `(unique, 0x100000ce, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 1 | `0x70ce30` | **COPY** | `(unique, 0x100000d2, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70ce48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x70ce56` | **CALL** | `(unique, 0x100000d6, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 4 | `0x70ce56` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70ce56` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70ce56` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70ce56` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70ce56` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70ce56` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x70ce56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x70ce5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x70ce61` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x100000d2, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x70ce6d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 14 | `0x70ce6d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x70ce6d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x70ce6d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x70ce6d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x70ce6d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x70ce6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x70ce6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x70ce72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x70ce72` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x70ce72` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x70ce72` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x70ce72` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x70ce72` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x70ce72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x70ce75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x70ce75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x70ce78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x70ce78` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x70ce78` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x70ce78` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x70ce78` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x70ce78` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x70ce78` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x70ce7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x70ce7b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000021, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 39 | `0x70ce7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x70ce87` | **CBRANCH** | `` | `(ram, 0x70ce91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x70ce8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x70ce8f` | **CBRANCH** | `` | `(ram, 0x70cea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x70ce91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x70ce91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x70ce94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000ce, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x70ce9d` | **CBRANCH** | `` | `(ram, 0x70cead, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x70cea3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x70cea5` | **CBRANCH** | `` | `(ram, 0x70cead, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x70cea7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x70ceac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x70ceac` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 52 | `0x70ceac` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 53 | `0x70ceac` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 54 | `0x70ceac` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 55 | `0x70ceac` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x70ceb7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x70ceb7` | **FLOAT_DIV** | `(unique, 0x10000042, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 58 | `0x70ceb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x70ceba` | **INT2FLOAT** | `(unique, 0x10000072, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 60 | `0x70cec0` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x70cec2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 62 | `0x70cec2` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x70cec4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x1000006a, 4)` | Store value to memory address |
| 64 | `0x70cec4` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x70cec4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x70cec4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x70cec4` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70cec4` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x70cec6` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 70 | `0x70cecc` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x70cece` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x70cece` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000004a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 73 | `0x70cece` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x70ced1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 75 | `0x70ced1` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x70ced1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70ced1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70ced1` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70ced1` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70ced1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x70ced8` | **INT2FLOAT** | `(unique, 0x1000005a, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 82 | `0x70cede` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x70cee0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000004e, 4)` | Store value to memory address |
| 84 | `0x70cee0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70cee0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70cee0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70cee0` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70cee0` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x70cee2` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 90 | `0x70cee8` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000042, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x70ceea` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000052, 4)` | Store value to memory address |
| 92 | `0x70ceea` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x70ceea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x70ceea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x70ceea` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x70ceea` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x70ceee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x70cef0` | **FLOAT_DIV** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (ram, 0x8d5038, 4)` | Floating-point division |
| | | | | | |
| 99 | `0x70cef6` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x70cefc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000082, 4)` | Store value to memory address |
| 101 | `0x70cefc` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70cefc` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70cefc` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70cefc` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x70cefc` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x70cefe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x70cf00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 108 | `0x70cf02` | **FLOAT_DIV** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (ram, 0x8d5038, 4)` | Floating-point division |
| | | | | | |
| 109 | `0x70cf08` | **FLOAT_MULT** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x70cf0e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000096, 4)` | Store value to memory address |
| 111 | `0x70cf0e` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70cf0e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70cf0e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70cf0e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70cf0e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x70cf13` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x70cf13` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 118 | `0x70cf13` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 119 | `0x70cf13` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 120 | `0x70cf13` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 121 | `0x70cf13` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |