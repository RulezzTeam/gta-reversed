# P-code Listing: `FUN_0076a1d3`

> **Function:** `FUN_0076a1d3` | **Entry:** `0x76a1d3` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766171` | `0x766171` | — | [method.md](../FUN_00766171_0x766171/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a1dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x76a1dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x76a1e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76a1e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x76a1e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x76a1ea` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x76a1ee` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x76a1f0` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000061, 4), (unique, 0x1000004d, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x76a1f4` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x76a1f6` | **FLOAT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000045, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x76a20d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766171, 8), (unique, 0x10000035, 4), (const, 0x3f...` | Direct function call |
| | | | | | |
| 11 | `0x76a212` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x76a214` | **CBRANCH** | `` | `(ram, 0x76a224, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x76a219` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x76a21b` | **CBRANCH** | `` | `(ram, 0x76a26a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x76a21d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x76a21f` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 17 | `0x76a21f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 18 | `0x76a21f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x76a21f` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x76a220` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 21 | `0x76a220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 22 | `0x76a220` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76a220` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x76a221` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 25 | `0x76a221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 26 | `0x76a22f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000035, 4), (const, 0x800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x76a235` | **CBRANCH** | `` | `(ram, 0x76a25c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x76a23a` | **FLOAT_SQRT** | `(unique, 0x100000c1, 4)` | `(unique, 0x10000035, 4)` | Floating-point square root |
| | | | | | |
| 29 | `0x76a23c` | **FLOAT_DIV** | `(unique, 0x100000c5, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c1, 4)` | Floating-point division |
| | | | | | |
| 30 | `0x76a244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 31 | `0x76a244` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x76a246` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x76a24b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x76a24b` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 35 | `0x76a24b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x76a24e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000ed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x76a251` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x76a251` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 39 | `0x76a251` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x76a254` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x76a257` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x76a25a` | **BRANCH** | `` | `(ram, 0x76a21d, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x76a25e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x76a262` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x76a262` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x76a267` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x76a267` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x76a26d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 49 | `0x76a26d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 50 | `0x76a26d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |