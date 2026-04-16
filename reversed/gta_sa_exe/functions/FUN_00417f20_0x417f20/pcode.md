# P-code Listing: `FUN_00417f20`

> **Function:** `FUN_00417f20` | **Entry:** `0x417f20` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00411e70` | `0x411e70` | — | [method.md](../FUN_00411e70_0x411e70/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_00417470` | `0x417470` | — | [method.md](../FUN_00417470_0x417470/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[5] | float[5 | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| char | char | — |
| int | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417f28` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x417f2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 2 | `0x417f2f` | **FLOAT_SUB** | `(unique, 0x1000001b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x417f31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x417f31` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x417f34` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x417f34` | **FLOAT_SUB** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x417f34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x417f37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x417f37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x417f3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x417f3a` | **FLOAT_SUB** | `(unique, 0x100000c7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x417f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x417f3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x417f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x417f40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x417f40` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 17 | `0x417f40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x417f45` | **FLOAT_MULT** | `(unique, 0x10000033, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001b, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x417f49` | **FLOAT_MULT** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x417f4b` | **FLOAT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x100000b3, 4), (unique, 0x10000033, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x417f4f` | **FLOAT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a3, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x417f51` | **FLOAT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x10000083, 4), (unique, 0x1000003b, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x417f55` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0x10000073, 4), (unique, 0x10000073, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x417f61` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000053, 4), (unique, 0x10000047, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 25 | `0x417f66` | **CBRANCH** | `` | `(ram, 0x417f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x417f69` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x417f6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 28 | `0x417f76` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x411e70, 8), (stack, 0x8, 4), (stack, 0xc, 4)` | Direct function call |
| 29 | `0x417f76` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x417f76` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000016b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x417f76` | **INT_RIGHT** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000183, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x417f76` | **CAST** | `(unique, 0x10000183, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x417f7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x417f7e` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 35 | `0x417f80` | **CBRANCH** | `` | `(ram, 0x417f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x417f89` | **CALL** | `` | `(ram, 0x40ef50, 8), (stack, 0x4, 4), (register, 0x8, 4)` | Direct function call |
| 37 | `0x417f89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x417f8e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x417f93` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x417f93` | **COPY** | `(unique, 0x10000173, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 41 | `0x417f93` | **COPY** | `(unique, 0x1000017b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x417f97` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x417f97` | **CBRANCH** | `` | `(ram, 0x417f99, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x417f97` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x417f97` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 46 | `0x417f97` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 47 | `0x417f97` | **BRANCH** | `` | `(ram, 0x417f97, 1)` | Unconditional jump to target address |
| 48 | `0x417f97` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x417f97` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000173, 4), (unique, 0x10000177, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x417f97` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000017b, 4), (unique, 0x1000017f, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x417f97` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x417f97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x417f97` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x417f97` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x417f97` | **COPY** | `(unique, 0x10000177, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 56 | `0x417f97` | **COPY** | `(unique, 0x1000017f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x417f9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x417f9d` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 59 | `0x417f9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x417fa4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x417fa9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x417fae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417470, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 63 | `0x417fae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000117, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x417fb7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x417fba` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x417fc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |