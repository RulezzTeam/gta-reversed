# P-code Listing: `FUN_006fc4d5`

> **Function:** `FUN_006fc4d5` | **Entry:** `0x6fc4d5` | **Total ops:** 70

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
| int | int | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fc4d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6fc4d9` | **CBRANCH** | `` | `(ram, 0x6fc4e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fc4db` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x6fc4db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6fc4e4` | **BRANCH** | `` | `(ram, 0x6fc4f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x6fc4eb` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fc4eb` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6fc4f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x6fc4f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6fc4f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6fc4f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6fc4f8` | **FLOAT_SUB** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x6fc4f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x6fc4fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6fc4fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6fc4fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6fc4fe` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x6fc4fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6fc501` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000000c, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x6fc503` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x6fc505` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 21 | `0x6fc505` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x6fc507` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x6fc509` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 24 | `0x6fc509` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x6fc50b` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000058, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x6fc50d` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000014, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x6fc513` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x6fc517` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000028, 4), (unique, 0x10000034, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x6fc51e` | **CBRANCH** | `` | `(ram, 0x6fc571, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6fc524` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6fc526` | **BRANCH** | `` | `(ram, 0x6fc530, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x6fc530` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x6fc530` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x6fc536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x6fc536` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 36 | `0x6fc536` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xc3e064, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fc536` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer multiplication |
| 38 | `0x6fc536` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x6fc53c` | **CBRANCH** | `` | `(ram, 0x6fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6fc53e` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 41 | `0x6fc53f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x6fc543` | **CBRANCH** | `` | `(ram, 0x6fc530, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6fc545` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x40, 2)` | Integer inequality comparison (!=) |
| 44 | `0x6fc545` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x6fc549` | **CBRANCH** | `` | `(ram, 0x6fc571, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6fc54b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x6fc54d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x6fc550` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 49 | `0x6fc553` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6fc553` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(const, 0x0, 4), (const, 0xc3e058, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x6fc559` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ce, 4), (unique, 0x17...` | Store value to memory address |
| 52 | `0x6fc559` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6fc55b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6fc55b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x6fc55e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6fc55e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d2, 4), (unique, 0x17...` | Store value to memory address |
| 57 | `0x6fc55e` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0xc3e05c, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x6fc55e` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6fc561` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6fc561` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x6fc564` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6fc564` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d6, 4), (unique, 0x17...` | Store value to memory address |
| 63 | `0x6fc564` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0xc3e060, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x6fc564` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6fc56b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6fc56b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000da, 4), (stack, 0x10, 4)` | Store value to memory address |
| 67 | `0x6fc56b` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xc3e070, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x6fc56b` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6fc573` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |