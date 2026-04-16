# P-code Listing: `FUN_005725b0`

> **Function:** `FUN_005725b0` | **Entry:** `0x5725b0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5725b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x5725bf` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 2 | `0x5725bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5725bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5725c4` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Integer addition |
| 5 | `0x5725c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5725c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5725cb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5725d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 9 | `0x5725d3` | **CBRANCH** | `` | `(ram, 0x5725e7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5725d5` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x5725d8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x5725db` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x5725e1` | **INT2FLOAT** | `(unique, 0x10000014, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 14 | `0x5725e5` | **BRANCH** | `` | `(ram, 0x572604, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x5725e7` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 16 | `0x5725e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5725e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5725eb` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x5725eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5725eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5725f2` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x5725f2` | **CBRANCH** | `` | `(ram, 0x572608, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5725f4` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x5725f7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x5725fa` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x572604` | **MULTIEQUAL** | `(unique, 0xa300, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x572608` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 28 | `0x572608` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x572608` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000014, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x572608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x57260c` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 32 | `0x57260c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x57260c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x572613` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 35 | `0x572613` | **CBRANCH** | `` | `(ram, 0x57263a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x572615` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x57261a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x57261d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x572624` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 40 | `0x57262a` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x57262c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 42 | `0x572630` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 43 | `0x572630` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x572634` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 45 | `0x572636` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 46 | `0x572639` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 47 | `0x57263a` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x57263a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x57263a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x57263e` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| 51 | `0x57263e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x57263e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x572645` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 54 | `0x572645` | **CBRANCH** | `` | `(ram, 0x572659, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x572647` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x57264c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x57264f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x572655` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 59 | `0x572659` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x57265c` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x57265e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 62 | `0x572662` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 63 | `0x572662` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x572666` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 65 | `0x572668` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 66 | `0x57266b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |