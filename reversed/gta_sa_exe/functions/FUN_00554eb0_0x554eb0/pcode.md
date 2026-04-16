# P-code Listing: `FUN_00554eb0`

> **Function:** `FUN_00554eb0` | **Entry:** `0x554eb0` | **Total ops:** 102

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554ebe` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 1 | `0x554ebe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x554ebe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x554ec1` | **INT_ZEXT** | `(unique, 0x10000012, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x554ec4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000012, 4), (ram, 0xb72914, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x554ec6` | **CBRANCH** | `` | `(ram, 0x554ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x554ec8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x554eca` | **CBRANCH** | `` | `(ram, 0x554ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x554ecc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x554ed2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x554ed2` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 11 | `0x554ed2` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x554ed3` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 13 | `0x554ed3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x554ed3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x554ed3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x554ed8` | **LOAD** | `(unique, 0x100000f7, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x554ed8` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x554ed8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x554ed8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x554edf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x554ee3` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x554ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x554ee3` | **CALLIND** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x554ee3` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x554ee3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x554ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| 27 | `0x554ee3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x554ee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x554ee8` | **CBRANCH** | `` | `(ram, 0x554f01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x554eec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x554eec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x554ef1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x554ef5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 34 | `0x554ef5` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x554ef5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x554efd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x554eff` | **CBRANCH** | `` | `(ram, 0x554f76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x554f01` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x554f01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x554f01` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x554f01` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x554f01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x554f04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x554f06` | **CBRANCH** | `` | `(ram, 0x554f0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x554f08` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x554f08` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x554f0b` | **BRANCH** | `` | `(ram, 0x554f10, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x554f0d` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x554f0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x554f10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x554f10` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x554f12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x554f12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x554f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x554f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x554f28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 57 | `0x554f28` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x554f32` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 59 | `0x554f32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x554f32` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x554f32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x554f36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x554f36` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x554f36` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x554f39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x554f39` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x554f39` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x554f44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x554f44` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x554f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x554f47` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 72 | `0x554f47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x554f47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x554f4c` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x554f50` | **FLOAT_MULT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x554f52` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000a2, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x554f56` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000076, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x554f58` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x554f5a` | **FLOAT_SQRT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4)` | Floating-point square root |
| | | | | | |
| 80 | `0x554f62` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 81 | `0x554f62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x554f62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x554f65` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x554f6f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000082, 4), (unique, 0x10000092, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 85 | `0x554f72` | **CBRANCH** | `` | `(ram, 0x554f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x554f76` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x554f76` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x554f77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x554f7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x554f7d` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 91 | `0x554f7d` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x554f84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x554f84` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(ram, 0xb6f118, 4), (unique, 0x1000011b, 4)` | Floating-point multiplication |
| 94 | `0x554f84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x554f84` | **CAST** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x554f90` | **CBRANCH** | `` | `(ram, 0x554f76, 1), (unique, 0x100000c6, 1)` | Conditional branch based on boolean condition |
| 97 | `0x554f90` | **FLOAT_LESS** | `(unique, 0x100000c6, 1)` | `(unique, 0x10000082, 4), (unique, 0x10000086, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x554f93` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x554f99` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 100 | `0x554f99` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 101 | `0x554f99` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |