# P-code Listing: `FUN_00543d60`

> **Function:** `FUN_00543d60` | **Entry:** `0x543d60` | **Total ops:** 88

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543d69` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(const, 0x3f800000, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x543d6f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2 | `0x543d6f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d7, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 3 | `0x543d77` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x543d7a` | **CBRANCH** | `` | `(ram, 0x543d88, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x543d7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x543d85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 7 | `0x543d85` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x543d90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x543d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x543d93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x543d93` | **FLOAT_MULT** | `(unique, 0x10000015, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12 | `0x543d93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x543d96` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x543d96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x543d99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x543d99` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 17 | `0x543d99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x543d9c` | **FLOAT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000015, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x543d9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x543da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 21 | `0x543da0` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x543da2` | **FLOAT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000001d, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x543dac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000029, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x543daf` | **CBRANCH** | `` | `(ram, 0x543dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x543db1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x543db3` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x543db9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x10000059, 4)` | Store value to memory address |
| 28 | `0x543db9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x543dbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x543dbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x543dbe` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x543dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x543dc4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x543dc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x543dc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x543dc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x543dca` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x543dd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x543dd0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x543dd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x543dd3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x543dd9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (ram, 0xb7cb5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 43 | `0x543de4` | **CBRANCH** | `` | `(ram, 0x543dee, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x543de4` | **COPY** | `(unique, 0x1000015b, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x543dee` | **COPY** | `(unique, 0x1000010b, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 46 | `0x543dee` | **COPY** | `(unique, 0x10000157, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x543df4` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 48 | `0x543df4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x543df4` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000107, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 50 | `0x543df4` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x543df4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x543dfe` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000ff, 4), (unique, 0x100000d7, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x543e00` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x543e04` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (stack, 0x14, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x543e08` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000e3, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x543e10` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100000e7, 4)` | Store value to memory address |
| 57 | `0x543e10` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x543e12` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x543e12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x543e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x543e15` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x543e15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x543e18` | **CBRANCH** | `` | `(ram, 0x543e24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x543e1a` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x543e20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x100000eb, 4)` | Store value to memory address |
| 66 | `0x543e20` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x543e22` | **BRANCH** | `` | `(ram, 0x543e26, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x543e26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| 69 | `0x543e26` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x543e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x543e30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 72 | `0x543e30` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x543e3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x543e3d` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 75 | `0x543e3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x543e44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x543e44` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 78 | `0x543e44` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x543e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x543e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x543e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x543e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x543e74` | **CALL** | `` | `(ram, 0x542b50, 8), (unique, 0x100000ad, 4), (unique, 0x1...` | Direct function call |
| 84 | `0x543e74` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x543e7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x543e80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x543e80` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |