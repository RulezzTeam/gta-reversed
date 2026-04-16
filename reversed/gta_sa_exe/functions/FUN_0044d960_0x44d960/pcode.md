# P-code Listing: `FUN_0044d960`

> **Function:** `FUN_0044d960` | **Entry:** `0x44d960` | **Total ops:** 63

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
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44d968` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x1304, 4)` | Integer addition |
| 1 | `0x44d968` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x44d96e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x44d973` | **BRANCH** | `` | `(ram, 0x44d980, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x44d980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x44d980` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x44d980` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x44d980` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0xfffffd40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x44d986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x44d988` | **CBRANCH** | `` | `(ram, 0x44da13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x44d98e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x44d990` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x44d994` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 13 | `0x44d994` | **CBRANCH** | `` | `(ram, 0x44da13, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x44d996` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x44d998` | **BRANCH** | `` | `(ram, 0x44d9a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x44d9a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x44d9a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x44d9a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x44d9a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x8, 4), (const, 0xfffffd88, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x44d9a6` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 21 | `0x44d9a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x44d9a6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 23 | `0x44d9a6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x44d9aa` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 25 | `0x44d9b0` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 26 | `0x44d9b4` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x44d9c0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000014, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x44d9c3` | **CBRANCH** | `` | `(ram, 0x44da07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x44d9c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000014, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x44d9ce` | **CBRANCH** | `` | `(ram, 0x44da09, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x44d9d0` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 32 | `0x44d9d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x44d9d0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x44d9d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44d9d8` | **INT2FLOAT** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 36 | `0x44d9dc` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000038, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x44d9e8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x1000002c, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x44d9eb` | **CBRANCH** | `` | `(ram, 0x44da07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x44d9ed` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002c, 4), (stack, 0x10, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x44d9f6` | **CBRANCH** | `` | `(ram, 0x44da09, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x44d9fa` | **INT_LEFT** | `(register, 0x0, 1)` | `(stack, 0x14, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 42 | `0x44d9fd` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 43 | `0x44d9fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x44d9fd` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| 45 | `0x44d9fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x44da00` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 47 | `0x44da02` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 48 | `0x44da02` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x44da02` | **INT_XOR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| 50 | `0x44da02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 51 | `0x44da02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x44da05` | **BRANCH** | `` | `(ram, 0x44da09, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x44da09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x44da0b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x44da0c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| | | | | | |
| 56 | `0x44da11` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 57 | `0x44da11` | **CBRANCH** | `` | `(ram, 0x44d9a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x44da13` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x44da16` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x44da16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x44da17` | **CBRANCH** | `` | `(ram, 0x44d980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x44da21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |