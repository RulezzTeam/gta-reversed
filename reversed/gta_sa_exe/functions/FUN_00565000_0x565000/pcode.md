# P-code Listing: `FUN_00565000`

> **Function:** `FUN_00565000` | **Entry:** `0x565000` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565008` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x565008` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x56500a` | **INT_NOTEQUAL** | `(unique, 0x10000155, 1)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x56500c` | **CBRANCH** | `` | `(ram, 0x5650ce, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56500c` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x56500c` | **MULTIEQUAL** | `(unique, 0x10000156, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000156, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x565020` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000151, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x565029` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x565029` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x565029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x10000156, 2)` | Integer inequality comparison (!=) |
| 10 | `0x565029` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x56502d` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x56502d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56502d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x565030` | **CBRANCH** | `` | `(ram, 0x5650c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x565036` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x56503d` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 17 | `0x56503d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 18 | `0x56503d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000156, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56503d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x565041` | **CALL** | `(unique, 0x10000168, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 21 | `0x565041` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x565041` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x565046` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x565048` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0x565048` | **FLOAT_SUB** | `(unique, 0x10000027, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x56504a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x56504a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x56504d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x56504d` | **FLOAT_SUB** | `(unique, 0x100000ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x56504d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x565050` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x565050` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x565053` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x565053` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 35 | `0x565053` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x56505a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x56505c` | **CBRANCH** | `` | `(ram, 0x565070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x565062` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x565066` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0x10000027, 4), (unique, 0x10000027, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x565068` | **FLOAT_ADD** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (unique, 0x100000e7, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x56506a` | **FLOAT_SQRT** | `(unique, 0x1000005f, 4)` | `(unique, 0x10000128, 4)` | Floating-point square root |
| | | | | | |
| 42 | `0x56506e` | **BRANCH** | `` | `(ram, 0x565086, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x565072` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b3, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x565076` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000ef, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x565078` | **FLOAT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000ab, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x56507c` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000027, 4), (unique, 0x10000027, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x56507e` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000a3, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x565086` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 49 | `0x565086` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x565086` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x565086` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(unique, 0x1000004b, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x565086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x56508c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x56508c` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x56508c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000131, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x565093` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x565093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x565093` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x565096` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 60 | `0x565096` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x565096` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x565099` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x56509f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005f, 4), (unique, 0x10000077, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x5650a6` | **CBRANCH** | `` | `(ram, 0x5650c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5650a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x5650b0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (stack, 0x18, 2)` | Signed integer less-than (<) |
| 67 | `0x5650b0` | **CBRANCH** | `` | `(ram, 0x5650c3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5650b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x5650b8` | **CBRANCH** | `` | `(ram, 0x5650c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x5650ba` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x5650bd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 72 | `0x5650bd` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 73 | `0x5650bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 74 | `0x5650bd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5650bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5650c0` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 77 | `0x5650c0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 78 | `0x5650c0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 79 | `0x5650c0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5650c0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x5650ce` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000156, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5650d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 83 | `0x5650d2` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |