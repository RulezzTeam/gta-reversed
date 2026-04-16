# P-code Listing: `FUN_00517400`

> **Function:** `FUN_00517400` | **Entry:** `0x517400` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x517408` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000014d, 4), (stack, 0x4, 4)` | Integer addition |
| 1 | `0x517408` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x517408` | **PTRSUB** | `(unique, 0x10000130, 4)` | `(const, 0x0, 4), (const, 0xb6ec5c, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x517408` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| 4 | `0x517408` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x51740e` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 6 | `0x517411` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x517413` | **CBRANCH** | `` | `(ram, 0x51741e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x517415` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x51741b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x51741b` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 11 | `0x51741b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 12 | `0x51741b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x517422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x51742a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 15 | `0x51742a` | **FLOAT_SUB** | `(unique, 0x10000015, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x51742c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x51742c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x51742f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x51742f` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x51742f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x517432` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x517432` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x517435` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x517435` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x517435` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x51743a` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000099, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x51743e` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000015, 4), (unique, 0x10000015, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x517440` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x517444` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000007d, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x517446` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000031, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x517448` | **FLOAT_SQRT** | `(unique, 0x10000045, 4)` | `(unique, 0x1000003d, 4)` | Floating-point square root |
| | | | | | |
| 32 | `0x517450` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x517450` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000128, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x517450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000155, 4)` | Load value from memory address |
| 35 | `0x517450` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 36 | `0x517450` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x8ccbcc, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x517450` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x51745c` | **CBRANCH** | `` | `(ram, 0x517470, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x51745e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 40 | `0x51745e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 41 | `0x51745e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000159, 4)` | Load value from memory address |
| 42 | `0x51745e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 43 | `0x51745e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000045, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 44 | `0x51745e` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0x8ccbf0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x51745e` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x517467` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x51746a` | **CBRANCH** | `` | `(ram, 0x517472, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x51746c` | **COPY** | `(unique, 0x10000126, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x51746e` | **BRANCH** | `` | `(ram, 0x517474, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x517472` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x517474` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x517474` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000125, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x517479` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x51747b` | **CBRANCH** | `` | `(ram, 0x5174bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x51747d` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 56 | `0x51747d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x51747d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x517493` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x51749d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5174a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (stack, 0xc, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 61 | `0x5174a4` | **INDIRECT** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5174a4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5174a4` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5174a4` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x5174ac` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x5174b0` | **INT_SUB** | `(register, 0x0, 1)` | `(const, 0x1, 1), (register, 0x200, 1)` | Integer subtraction |
| | | | | | |
| 67 | `0x5174b2` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5174bc` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5174bc` | **MULTIEQUAL** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4), (ram, 0x8ccba4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5174bc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5174bc` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x5174c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 73 | `0x5174c2` | **CBRANCH** | `` | `(ram, 0x5174ea, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5174c7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 75 | `0x5174c7` | **CBRANCH** | `` | `(ram, 0x5174ea, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5174c9` | **BOOL_NEGATE** | `(unique, 0x10000124, 1)` | `(unique, 0x10000123, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 77 | `0x5174cb` | **CBRANCH** | `` | `(ram, 0x5174df, 1), (unique, 0x10000124, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5174cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5174cf` | **CBRANCH** | `` | `(ram, 0x5174df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5174dd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(ram, 0x8ccba4, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 81 | `0x5174dd` | **CBRANCH** | `` | `(ram, 0x5174ea, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5174e1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5174e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x5174e7` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 85 | `0x5174e7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 86 | `0x5174e7` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5174ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5174f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x5174f2` | **COPY** | `(ram, 0x8ccba4, 4)` | `(ram, 0x8ccba4, 4)` | Direct copy/assignment of a value |
| 90 | `0x5174f2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 91 | `0x5174f2` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_MULT** | Integer multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_LESS** | Unsigned integer less-than (<) |