# P-code Listing: `FUN_0076ab6f`

> **Function:** `FUN_0076ab6f` | **Entry:** `0x76ab6f` | **Total ops:** 65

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
| 0 | `0x76ab79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x76ab79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x76ab7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76ab7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x76ab81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x76ab81` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x76ab85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x76ab89` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x76ab8d` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x76ab8f` | **FLOAT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000065, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x76ab93` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x76ab95` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x10000095, 4), (unique, 0x1000005d, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x76ab99` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x76ab9b` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x76abb4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x766171, 8), (unique, 0x10000041, 4), (const, 0x3f...` | Direct function call |
| | | | | | |
| 15 | `0x76abb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x76abbb` | **CBRANCH** | `` | `(ram, 0x76abcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x76abc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x76abc2` | **CBRANCH** | `` | `(ram, 0x76ac1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x76abc4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x76abc6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x76abc6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 22 | `0x76abc6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x76abc6` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x76abc7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 25 | `0x76abc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 26 | `0x76abc7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x76abc7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x76abc8` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 29 | `0x76abc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 30 | `0x76abc8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x76abc8` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x76abc9` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x14400, 4)` | Load value from memory address |
| 33 | `0x76abc9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| | | | | | |
| 34 | `0x76abd7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000041, 4), (const, 0x800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 35 | `0x76abdd` | **CBRANCH** | `` | `(ram, 0x76ac0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x76abe2` | **FLOAT_SQRT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000041, 4)` | Floating-point square root |
| | | | | | |
| 37 | `0x76abe4` | **FLOAT_DIV** | `(unique, 0x1000010d, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000109, 4)` | Floating-point division |
| | | | | | |
| 38 | `0x76abec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 39 | `0x76abec` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x76abee` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000159, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x76abf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x76abf3` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 43 | `0x76abf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x76abf6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000014d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x76abfb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x76abfb` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x76abfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x76abfe` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000141, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x76ac01` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x76ac01` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 51 | `0x76ac01` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x76ac04` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x76ac07` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000135, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x76ac0a` | **BRANCH** | `` | `(ram, 0x76abc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x76ac0e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 56 | `0x76ac12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x76ac12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x76ac17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x76ac17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x76ac1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x76ac1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x76ac22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x76ac22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x76ac22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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