# P-code Listing: `FUN_006fba25`

> **Function:** `FUN_006fba25` | **Entry:** `0x6fba25` | **Total ops:** 34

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
| 0 | `0x6fba25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6fba27` | **CBRANCH** | `` | `(ram, 0x6fba2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fba29` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x6fba29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6fba2c` | **BRANCH** | `` | `(ram, 0x6fba33, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x6fba2e` | **PTRSUB** | `(unique, 0x1000008e, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fba2e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6fba33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x6fba33` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x6fba35` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x6fba39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6fba39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6fba3c` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6fba42` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6fba46` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000004, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6fba48` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x6fba4a` | **FLOAT_SQRT** | `(unique, 0x10000024, 4)` | `(unique, 0x1000001c, 4)` | Floating-point square root |
| | | | | | |
| 17 | `0x6fba58` | **FLOAT_ADD** | `(unique, 0x10000060, 4)` | `(stack, 0x10, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6fba64` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000024, 4), (unique, 0x10000060, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x6fba67` | **CBRANCH** | `` | `(ram, 0x6fba8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6fba6d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000024, 4), (stack, 0x10, 4)` | Floating-point less-than |
| 21 | `0x6fba6d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000024, 4), (stack, 0x10, 4)` | Floating-point equality comparison |
| | | | | | |
| 22 | `0x6fba73` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x6fba76` | **CBRANCH** | `` | `(ram, 0x6fba7f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x6fba78` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x6fba7e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 26 | `0x6fba7f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000024, 4)` | P-code operation |
| | | | | | |
| 27 | `0x6fba83` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 28 | `0x6fba83` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x6fba87` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 30 | `0x6fba87` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6fba8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 32 | `0x6fba8e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 33 | `0x6fba94` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |