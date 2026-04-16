# P-code Listing: `FUN_005d84c0`

> **Function:** `FUN_005d84c0` | **Entry:** `0x5d84c0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d84c3` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x5d84c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d84c3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5d84c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5d84c7` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 5 | `0x5d84c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5d84c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5d84c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d84cf` | **INT2FLOAT** | `(unique, 0x10000023, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 9 | `0x5d84d7` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 10 | `0x5d84d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5d84d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5d84da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x5d84dc` | **FLOAT_MULT** | `(unique, 0x10000017, 4)` | `(unique, 0x10000023, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x5d84e2` | **FLOAT_MULT** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000017, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x5d84ec` | **INT2FLOAT** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 16 | `0x5d84f0` | **FLOAT_MULT** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000037, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5d84f6` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0x1000002b, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x5d8500` | **CBRANCH** | `` | `(ram, 0x5d8508, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d8502` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x5d8502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5d8502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5d8506` | **BRANCH** | `` | `(ram, 0x5d850c, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x5d8508` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x5d8508` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5d8508` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5d850c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 27 | `0x5d850c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5d851b` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x5d851b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5d851e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x5d8520` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 32 | `0x5d8520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5d8520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5d853b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 35 | `0x5d853b` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5d8544` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 37 | `0x5d8548` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000001b, 4)` | P-code operation |
| 38 | `0x5d8548` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5d854c` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 40 | `0x5d854c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x5d8550` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5d8552` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 43 | `0x5d8554` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 44 | `0x5d8554` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 45 | `0x5d8568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 46 | `0x5d8568` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5d8571` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 48 | `0x5d8575` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x5d857a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x1000002f, 4)` | P-code operation |
| 50 | `0x5d857a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5d857e` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 52 | `0x5d857e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x5d8582` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x5d8584` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 55 | `0x5d8586` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 56 | `0x5d8586` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 57 | `0x5d8586` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x5d858e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |