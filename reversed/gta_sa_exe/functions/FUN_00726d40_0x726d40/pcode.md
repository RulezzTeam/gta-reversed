# P-code Listing: `FUN_00726d40`

> **Function:** `FUN_00726d40` | **Entry:** `0x726d40` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00725120` | `0x725120` | — | [method.md](../FUN_00725120_0x725120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x726d45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x726d47` | **CBRANCH** | `` | `(ram, 0x726d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x726d49` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x726d49` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x726d4c` | **BRANCH** | `` | `(ram, 0x726d53, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x726d4e` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x726d4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x726d53` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x726d57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x726d59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x726d59` | **FLOAT_SUB** | `(unique, 0x1000000e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x726d5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x726d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x726d5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x726d5e` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x726d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x726d61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x726d61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x726d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x726d64` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x726d64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x726d69` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x726d6d` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x1000000e, 4), (unique, 0x1000000e, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x726d6f` | **FLOAT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x726d73` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000072, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x726d75` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000002a, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x726d77` | **FLOAT_SQRT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000036, 4)` | Floating-point square root |
| | | | | | |
| 27 | `0x726d7f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3fcccccd, 4), (unique, 0x1000003e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 28 | `0x726d8a` | **CBRANCH** | `` | `(ram, 0x726de6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x726dac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x726dcd` | **CBRANCH** | `` | `(ram, 0x726ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x726dd2` | **CALL** | `` | `(ram, 0x725120, 8), (stack, 0x4, 4), (const, 0x5, 4), (st...` | Direct function call |
| 32 | `0x726dd2` | **INDIRECT** | `(ram, 0x8d5d8b, 1)` | `(ram, 0x8d5d8b, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x726dd2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x726dda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x726dda` | **COPY** | `(ram, 0x8d5d8b, 1)` | `(ram, 0x8d5d8b, 1)` | Direct copy/assignment of a value |
| 36 | `0x726dda` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x726dde` | **CALL** | `` | `(ram, 0x725120, 8), (stack, 0x4, 4), (const, 0x6, 4), (st...` | Direct function call |
| 38 | `0x726dde` | **INDIRECT** | `(ram, 0x8d5d8b, 1)` | `(ram, 0x8d5d8b, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x726dde` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x726de6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x726de6` | **COPY** | `(ram, 0x8d5d8b, 1)` | `(ram, 0x8d5d8b, 1)` | Direct copy/assignment of a value |
| 42 | `0x726de6` | **MULTIEQUAL** | `(ram, 0x8d5d8b, 1)` | `(ram, 0x8d5d8b, 1), (ram, 0x8d5d8b, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x726de6` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 44 | `0x726de6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |