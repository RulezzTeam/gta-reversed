# P-code Listing: `FUN_006f0e20`

> **Function:** `FUN_006f0e20` | **Entry:** `0x6f0e20` | **Total ops:** 41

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
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f0e20` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f0e23` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6f0e23` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6f0e23` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x6f0e26` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 5 | `0x6f0e26` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 6 | `0x6f0e26` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 7 | `0x6f0e26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x6f0e26` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6f0e2d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 10 | `0x6f0e2d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x6f0e2d` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 12 | `0x6f0e2d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6f0e3c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x6f0e3f` | **CBRANCH** | `` | `(ram, 0x6f0e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6f0e41` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x6f0e4b` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0xb7cb5c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 17 | `0x6f0e4e` | **CBRANCH** | `` | `(ram, 0x6f0e63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6f0e50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x6f0e52` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 20 | `0x6f0e53` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1f, 2), (register, 0x8, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x6f0e57` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(unique, 0xa900, 4), (ram, 0xb7cb5c, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x6f0e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x6f0e5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x6f0e5f` | **CBRANCH** | `` | `(ram, 0x6f0e23, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6f0e62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x6f0e62` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6f0e63` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x6f0e66` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x748, 4)` | Integer addition |
| 29 | `0x6f0e66` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x6f0e66` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 31 | `0x6f0e66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6f0e66` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f0e66` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6f0e71` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x644, 4)` | Integer addition |
| 35 | `0x6f0e71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 36 | `0x6f0e71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6f0e71` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6f0e71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6f0e79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x6f0e79` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |