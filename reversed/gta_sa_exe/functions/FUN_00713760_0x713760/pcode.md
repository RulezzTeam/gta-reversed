# P-code Listing: `FUN_00713760`

> **Function:** `FUN_00713760` | **Entry:** `0x713760` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713764` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x713766` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x713766` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x713766` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x713766` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0xc6c158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x71376c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x71376e` | **CBRANCH** | `` | `(ram, 0x71377e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x713770` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x713777` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x15e, 4)` | Signed integer less-than (<) |
| 9 | `0x713777` | **CBRANCH** | `` | `(ram, 0x713766, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x71377d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x71377e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x713781` | **CBRANCH** | `` | `(ram, 0x7138ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x71378b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x71378d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x71378d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x713790` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x713790` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7137a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 19 | `0x7137af` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 20 | `0x7137b3` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000052, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x7137b9` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (const, 0x42e80000, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x7137bf` | **FLOAT_SUB** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4), (const, 0x42680000, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x7137c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x7137c5` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xc6c2b8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7137c5` | **INT_MULT** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 26 | `0x7137c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4), (unique, 0x1000015f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7137cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 28 | `0x7137d4` | **INT2FLOAT** | `(unique, 0x10000072, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 29 | `0x7137d8` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000072, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x7137de` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x42e80000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x7137e4` | **FLOAT_SUB** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x42680000, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x7137ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x7137ea` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0xc6c2bc, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7137ea` | **INT_MULT** | `(unique, 0x10000167, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 35 | `0x7137ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000167, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7137f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 37 | `0x7137f9` | **INT2FLOAT** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 38 | `0x7137fd` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000092, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x713803` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x713809` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x71380f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x71380f` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0xc6c2c0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x71380f` | **INT_MULT** | `(unique, 0x1000016f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 44 | `0x71380f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4), (unique, 0x1000016f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x713819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x713819` | **FLOAT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (unique, 0x100001b7, 4)` | Floating-point addition |
| 47 | `0x713819` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xc6c2b8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x713819` | **INT_MULT** | `(unique, 0x10000177, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 49 | `0x713819` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4), (unique, 0x10000177, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 50 | `0x713819` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x71381f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 52 | `0x71381f` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0xc6c2b8, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x71381f` | **INT_MULT** | `(unique, 0x1000017f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 54 | `0x71381f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000017f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x713829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x713829` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bb, 4)` | Floating-point addition |
| 57 | `0x713829` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0xc6c2bc, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x713829` | **INT_MULT** | `(unique, 0x10000187, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 59 | `0x713829` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4), (unique, 0x10000187, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 60 | `0x713829` | **CAST** | `(unique, 0x100001bb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x71382f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 62 | `0x71382f` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0xc6c2bc, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x71382f` | **INT_MULT** | `(unique, 0x1000018f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 64 | `0x71382f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000018f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x713839` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x713839` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bf, 4)` | Floating-point addition |
| 67 | `0x713839` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0xc6c2c0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x713839` | **INT_MULT** | `(unique, 0x10000197, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 69 | `0x713839` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000197, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 70 | `0x713839` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x71383f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 72 | `0x71383f` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0xc6c2c0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x71383f` | **INT_MULT** | `(unique, 0x1000019f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 74 | `0x71383f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4), (unique, 0x1000019f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x713845` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 76 | `0x71384e` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 77 | `0x713852` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000d6, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x713858` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000c2, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x71385e` | **FLOAT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000c6, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x713864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 81 | `0x713864` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0xc6d320, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x713864` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000147, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x71386b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x3f80000...` | Store value to memory address |
| 84 | `0x71386b` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0xc6d898, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x71386b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x713876` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 87 | `0x71387f` | **INT2FLOAT** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 88 | `0x713883` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000f6, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x713889` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x71388f` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4), (const, 0x41000000, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x713895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 92 | `0x713895` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0xc6de10, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x713895` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x71389c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 95 | `0x7138a5` | **INT2FLOAT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 96 | `0x7138aa` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x10000116, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x7138b0` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0x3f333334, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x7138b6` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x7138bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100001...` | Store value to memory address |
| 100 | `0x7138bc` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0xc6e394, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7138bc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000153, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7138c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x7138c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x7138c3` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0xc6c158, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x7138ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |