# P-code Listing: `FUN_0061e0c0`

> **Function:** `FUN_0061e0c0` | **Entry:** `0x61e0c0` | **Total ops:** 86

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e0ca` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x61e0d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61e0d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x61e0d3` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x61e0d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x61e0d3` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 6 | `0x61e0d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x61e0da` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 4), (unique, 0x10000022, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 8 | `0x61e0dd` | **CBRANCH** | `` | `(ram, 0x61e0eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x61e0e3` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 10 | `0x61e0e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x61e0e3` | **FLOAT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 12 | `0x61e0e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x61e0e6` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x61e0e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x61e0e6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x61e0e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x61e0e9` | **BRANCH** | `` | `(ram, 0x61e10a, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x61e0ed` | **FLOAT_NEG** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000022, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 19 | `0x61e0f1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002a, 4), (unique, 0x1000004a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 20 | `0x61e0f8` | **CBRANCH** | `` | `(ram, 0x61e104, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x61e0fa` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x61e0fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x61e0fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x61e0fd` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000022, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x61e0ff` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x61e0ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x61e0ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x61e0ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x61e102` | **BRANCH** | `` | `(ram, 0x61e10a, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x61e104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x61e104` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x61e107` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x61e107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x61e107` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x61e107` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x61e10a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 37 | `0x61e10a` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x61e10c` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x61e10c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x61e10c` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x61e10c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x61e113` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (unique, 0x1000003e, 4)` | Floating-point less-than |
| | | | | | |
| 43 | `0x61e116` | **CBRANCH** | `` | `(ram, 0x61e128, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61e11c` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x61e11c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x61e11c` | **FLOAT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x10000022, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 47 | `0x61e11c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x61e11f` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 49 | `0x61e11f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 50 | `0x61e11f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x61e11f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x61e122` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x61e122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x61e122` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x61e122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x61e125` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x61e125` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x61e12a` | **FLOAT_NEG** | `(unique, 0x10000036, 4)` | `(unique, 0x10000022, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 59 | `0x61e12e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003e, 4), (unique, 0x10000036, 4)` | Floating-point less-than |
| | | | | | |
| 60 | `0x61e135` | **CBRANCH** | `` | `(ram, 0x61e149, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x61e137` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x61e137` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x61e137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x61e13c` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0x10000022, 4)` | Floating-point subtraction |
| | | | | | |
| 65 | `0x61e13e` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 66 | `0x61e13e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 67 | `0x61e13e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x61e13e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x61e141` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x61e141` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x61e141` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x61e141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x61e146` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x61e146` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x61e149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 76 | `0x61e14f` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 77 | `0x61e14f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x61e14f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x61e14f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x61e152` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 81 | `0x61e152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 82 | `0x61e152` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x61e152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x61e155` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x61e155` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |