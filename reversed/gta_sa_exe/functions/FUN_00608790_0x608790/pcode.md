# P-code Listing: `FUN_00608790`

> **Function:** `FUN_00608790` | **Entry:** `0x608790` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x608798` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6087a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x6087a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6087a0` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x8d23b8, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6087a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000045, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6087a9` | **COPY** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6087b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 7 | `0x6087b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000004d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6087b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x6087b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x6087b6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 11 | `0x6087b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x6087b8` | **CBRANCH** | `` | `(ram, 0x6087d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6087ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x6087bc` | **CBRANCH** | `` | `(ram, 0x6087d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6087be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6087be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x6087c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6087c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x6087c6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 20 | `0x6087c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6087c8` | **CBRANCH** | `` | `(ram, 0x6087d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6087ca` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6087cd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6087d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6087d2` | **CBRANCH** | `` | `(ram, 0x6087b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6087d4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6087d6` | **BRANCH** | `` | `(ram, 0x6087dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x6087d8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x6087d8` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6087d8` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x6087da` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x6087da` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 33 | `0x6087da` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 34 | `0x6087dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x6087dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6087df` | **CBRANCH** | `` | `(ram, 0x608803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6087e1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x6087e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 39 | `0x6087e5` | **CBRANCH** | `` | `(ram, 0x6087a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6087e7` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86d028, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6087ee` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x6087f3` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x6087f3` | **COPY** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 44 | `0x6087f3` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6087f5` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x6087f5` | **CBRANCH** | `` | `(ram, 0x6087f7, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6087f5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 48 | `0x6087f5` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6087f5` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6087f5` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 51 | `0x6087f5` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 52 | `0x6087f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 53 | `0x6087f5` | **CBRANCH** | `` | `(ram, 0x6087f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6087f5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6087f5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6087f5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6087f5` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x6087f5` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 59 | `0x6087f5` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6087f7` | **CBRANCH** | `` | `(ram, 0x60880a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6087f7` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x6087fc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x608802` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 64 | `0x608803` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x608809` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x60880a` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x60880e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x86d018, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x608813` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 69 | `0x608813` | **COPY** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 70 | `0x608813` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x608818` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x608818` | **CBRANCH** | `` | `(ram, 0x60881a, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 73 | `0x608818` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 74 | `0x608818` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x608818` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x608818` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 77 | `0x608818` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 78 | `0x608818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 79 | `0x608818` | **CBRANCH** | `` | `(ram, 0x608818, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x608818` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x608818` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x608818` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000065, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x608818` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x608818` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 85 | `0x608818` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x60881a` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 87 | `0x60881a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17c00, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x60881a` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x608821` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 90 | `0x608822` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffe3, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x608825` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 92 | `0x608828` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_AND** | Bitwise AND |