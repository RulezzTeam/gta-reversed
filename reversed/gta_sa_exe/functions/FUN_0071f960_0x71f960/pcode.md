# P-code Listing: `FUN_0071f960`

> **Function:** `FUN_0071f960` | **Entry:** `0x71f960` | **Total ops:** 61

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
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71f963` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x71f963` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x71f963` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x71f967` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x71f967` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x71f967` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x71f96f` | **INT2FLOAT** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 7 | `0x71f977` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000130, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x71f97d` | **INT2FLOAT** | `(unique, 0x1000013c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x71f981` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x1000013c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x71f991` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000008, 4), (unique, 0x10000138, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 11 | `0x71f994` | **CBRANCH** | `` | `(ram, 0x71f99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x71f994` | **COPY** | `(unique, 0x10000189, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x71f998` | **COPY** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000138, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x71f99c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 15 | `0x71f99c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x71f99c` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x71f99f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x71f99f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x71f99f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x71f9a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x71f9a7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x71f9a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x71f9ab` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 24 | `0x71f9b3` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000118, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x71f9b9` | **INT2FLOAT** | `(unique, 0x1000014c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 26 | `0x71f9c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x71f9c8` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x1000014c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x71f9d2` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 29 | `0x71f9d6` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x10000158, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x71f9e0` | **CBRANCH** | `` | `(ram, 0x71f9e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x71f9e2` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x71f9e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x71f9e5` | **BRANCH** | `` | `(ram, 0x71f9ec, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x71f9e7` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x71f9e7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x71f9ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 37 | `0x71f9ec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x71f9ec` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000110, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x71f9ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x71f9ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x71f9f1` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (unique, 0x10000148, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x71f9f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x71f9f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x71f9f8` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000154, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x71f9fe` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x71fa02` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x71fa04` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x100000b8, 4), (unique, 0x1000009c, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x71fa08` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100000fc, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x71fa0a` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x71fa0c` | **FLOAT_SQRT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000088, 4)` | Floating-point square root |
| | | | | | |
| 51 | `0x71fa16` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000014, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x71fa1c` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000058, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x71fa1e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005c, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x71fa29` | **CBRANCH** | `` | `(ram, 0x71fa34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x71fa2b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x71fa33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x71fa33` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x71fa34` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x71fa39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 60 | `0x71fa39` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |