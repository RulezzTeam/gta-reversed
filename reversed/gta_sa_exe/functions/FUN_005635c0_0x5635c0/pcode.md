# P-code Listing: `FUN_005635c0`

> **Function:** `FUN_005635c0` | **Entry:** `0x5635c0` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| short * | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5635c8` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x5635cd` | **LOAD** | `(unique, 0x1000012c, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x5635cd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5635cf` | **INT_NOTEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x10000125, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5635d5` | **CBRANCH** | `` | `(ram, 0x56368c, 1), (unique, 0x10000129, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5635d5` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5635d5` | **MULTIEQUAL** | `(unique, 0x1000012a, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000012a, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5635f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000125, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5635f8` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 9 | `0x5635f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5635f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000012a, 2)` | Integer inequality comparison (!=) |
| 11 | `0x5635f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5635fc` | **LOAD** | `(unique, 0x10000134, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5635fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5635fc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5635ff` | **CBRANCH** | `` | `(ram, 0x563681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x563609` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 17 | `0x563609` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 18 | `0x563609` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000012a, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x563609` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x56360d` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 21 | `0x56360d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x56360d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x56360d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x563611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x563613` | **CBRANCH** | `` | `(ram, 0x563681, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x563615` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x563615` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x563615` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x563618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x56361a` | **CBRANCH** | `` | `(ram, 0x563621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x56361c` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x56361c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x56361f` | **BRANCH** | `` | `(ram, 0x563624, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x563621` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x563621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x563624` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 37 | `0x563624` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x563626` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 39 | `0x563626` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x563628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x563628` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x56362b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x56362b` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 44 | `0x56362b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x56362e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x56362e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x563631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x563631` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 49 | `0x563631` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x563638` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x56363a` | **CBRANCH** | `` | `(ram, 0x56364a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x563640` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000026, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x563644` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x563646` | **FLOAT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x100000fa, 4), (unique, 0x10000046, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x563648` | **BRANCH** | `` | `(ram, 0x56365c, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x56364c` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000026, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x563650` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a2, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x563652` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x563656` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x563658` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x100000b2, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x56365c` | **MULTIEQUAL** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x56365e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005a, 4), (unique, 0x10000004, 4)` | Floating-point less-than |
| | | | | | |
| 63 | `0x563667` | **CBRANCH** | `` | `(ram, 0x563681, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x563669` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x563671` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (stack, 0x1c, 2)` | Signed integer less-than (<) |
| 66 | `0x563671` | **CBRANCH** | `` | `(ram, 0x563681, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x563673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x563675` | **CBRANCH** | `` | `(ram, 0x56367e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x563677` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x56367a` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 71 | `0x56367a` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(stack, 0x20, 4), (unique, 0x7700, 4)` | Integer addition |
| 72 | `0x56367a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x56367a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x56367a` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x56367e` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 76 | `0x56367e` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 77 | `0x56367e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 78 | `0x56367e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x56367e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x56368c` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000012a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x56368d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x56368d` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |