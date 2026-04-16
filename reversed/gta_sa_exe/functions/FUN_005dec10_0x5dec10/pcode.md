# P-code Listing: `FUN_005dec10`

> **Function:** `FUN_005dec10` | **Entry:** `0x5dec10` | **Total ops:** 69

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
| float | float | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dec17` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 1 | `0x5dec17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5dec17` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5dec1d` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 4 | `0x5dec1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5dec1d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3e99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 6 | `0x5dec1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5dec23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x5dec27` | **CBRANCH** | `` | `(ram, 0x5dec9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5dec2c` | **CBRANCH** | `` | `(ram, 0x5dec5c, 1), (unique, 0x100000b2, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5dec2c` | **BOOL_NEGATE** | `(unique, 0x100000b2, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 11 | `0x5dec2e` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 12 | `0x5dec2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x5dec2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5dec40` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x5dec43` | **CBRANCH** | `` | `(ram, 0x5dec5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5dec55` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x5dec55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f33333...` | Store value to memory address |
| 18 | `0x5dec55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5dec59` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x5dec62` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 21 | `0x5dec62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5dec62` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3e99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 23 | `0x5dec62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5dec6d` | **CBRANCH** | `` | `(ram, 0x5dec86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5dec7f` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 26 | `0x5dec7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fa6666...` | Store value to memory address |
| 27 | `0x5dec7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5dec83` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x5dec86` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 30 | `0x5dec86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x5dec86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5dec90` | **FLOAT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x5dec96` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 34 | `0x5dec96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 35 | `0x5dec96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5dec9a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 37 | `0x5deca0` | **CBRANCH** | `` | `(ram, 0x5decc1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5deca2` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 39 | `0x5deca2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x5deca2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5decb4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbe99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 42 | `0x5decb7` | **CBRANCH** | `` | `(ram, 0x5decc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5decb9` | **COPY** | `(unique, 0x10000059, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5decbf` | **BRANCH** | `` | `(ram, 0x5dece2, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x5decc7` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 46 | `0x5decc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x5decc7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 48 | `0x5decc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5decd2` | **CBRANCH** | `` | `(ram, 0x5decdc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5decd4` | **COPY** | `(unique, 0x1000008d, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5decda` | **BRANCH** | `` | `(ram, 0x5dece2, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5decdc` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 53 | `0x5decdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x5decdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5dece2` | **MULTIEQUAL** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000008d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5dece2` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x1000005d, 4), (const, 0x3f99999a, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x5dece8` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 58 | `0x5dece8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x5dece8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x5dece8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5decf4` | **INT2FLOAT** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 62 | `0x5decf8` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000081, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x5decfe` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000079, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x5ded04` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000071, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x5ded06` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 66 | `0x5ded06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x5ded06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x5ded0a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |