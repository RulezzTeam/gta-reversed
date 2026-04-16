# P-code Listing: `FUN_004f5eb0`

> **Function:** `FUN_004f5eb0` | **Entry:** `0x4f5eb0` | **Total ops:** 46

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5eb4` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0x49c, 4)` | Integer addition |
| 1 | `0x4f5eb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f5eb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f5ebe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4f5ec0` | **FLOAT_ABS** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 5 | `0x4f5ec6` | **CBRANCH** | `` | `(ram, 0x4f5ed5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4f5ec8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4f5ecb` | **CBRANCH** | `` | `(ram, 0x4f5f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4f5ecd` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x808, 4)` | Integer addition |
| 9 | `0x4f5ecd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f5ed3` | **BRANCH** | `` | `(ram, 0x4f5edb, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x4f5ed5` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0x964, 4)` | Integer addition |
| 12 | `0x4f5ed5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4f5edb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (unique, 0x6800, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4f5edf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x4f5ee3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x4f5ee6` | **CBRANCH** | `` | `(ram, 0x4f5f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4f5eee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 18 | `0x4f5eee` | **FLOAT_ADD** | `(unique, 0x1000003f, 4)` | `(ram, 0x8cbc24, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x4f5ef0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (unique, 0x1000003f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 20 | `0x4f5ef9` | **CBRANCH** | `` | `(ram, 0x4f5f1f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f5ef9` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x1000003f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4f5f01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 23 | `0x4f5f01` | **INDIRECT** | `(ram, 0x8cbc24, 4)` | `(ram, 0x8cbc24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4f5f01` | **INDIRECT** | `(ram, 0x8cbc28, 4)` | `(ram, 0x8cbc28, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4f5f03` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x4f5f03` | **COPY** | `(ram, 0x8cbc24, 4)` | `(ram, 0x8cbc24, 4)` | Direct copy/assignment of a value |
| 27 | `0x4f5f03` | **COPY** | `(ram, 0x8cbc28, 4)` | `(ram, 0x8cbc28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4f5f06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x4f5f08` | **FLOAT_SUB** | `(unique, 0x1000004b, 4)` | `(unique, 0xa900, 4), (ram, 0x8cbc28, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x4f5f14` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004b, 4), (unique, 0x10000004, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x4f5f17` | **CBRANCH** | `` | `(ram, 0x4f5f1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4f5f17` | **COPY** | `(unique, 0x10000069, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4f5f1b` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4f5f1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 35 | `0x4f5f1f` | **INDIRECT** | `(ram, 0x8cbc24, 4)` | `(ram, 0x8cbc24, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4f5f1f` | **INDIRECT** | `(ram, 0x8cbc28, 4)` | `(ram, 0x8cbc28, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4f5f1f` | **MULTIEQUAL** | `(unique, 0x10000043, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x4f5f21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x4f5f21` | **COPY** | `(ram, 0x8cbc24, 4)` | `(ram, 0x8cbc24, 4)` | Direct copy/assignment of a value |
| 40 | `0x4f5f21` | **COPY** | `(ram, 0x8cbc24, 4)` | `(ram, 0x8cbc24, 4)` | Direct copy/assignment of a value |
| 41 | `0x4f5f21` | **COPY** | `(ram, 0x8cbc28, 4)` | `(ram, 0x8cbc28, 4)` | Direct copy/assignment of a value |
| 42 | `0x4f5f21` | **COPY** | `(ram, 0x8cbc28, 4)` | `(ram, 0x8cbc28, 4)` | Direct copy/assignment of a value |
| 43 | `0x4f5f21` | **COPY** | `(ram, 0x8cbc24, 4)` | `(ram, 0x8cbc24, 4)` | Direct copy/assignment of a value |
| 44 | `0x4f5f21` | **COPY** | `(ram, 0x8cbc28, 4)` | `(ram, 0x8cbc28, 4)` | Direct copy/assignment of a value |
| 45 | `0x4f5f21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ABS** | Floating-point absolute value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |