# P-code Listing: `FUN_006f5f00`

> **Function:** `FUN_006f5f00` | **Entry:** `0x6f5f00` | **Total ops:** 51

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
| undefined4 * | undefined4 | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5f00` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f5f02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x6f5f02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x6f5f02` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc38034, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f5f02` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004a, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6f5f0f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0x10000067, 4)` | Floating-point less-than |
| 6 | `0x6f5f0f` | **CAST** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6f5f12` | **CBRANCH** | `` | `(ram, 0x6f5f1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6f5f14` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x6f5f18` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 10 | `0x6f5f18` | **CBRANCH** | `` | `(ram, 0x6f5f02, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6f5f1f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 12 | `0x6f5f1f` | **CBRANCH** | `` | `(ram, 0x6f5f23, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6f5f21` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6f5f23` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x6f5f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6f5f29` | **CBRANCH** | `` | `(ram, 0x6f5f31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f5f29` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x6f5f2b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x6f5f2b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x6f5f2c` | **CBRANCH** | `` | `(ram, 0x6f5f31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6f5f2e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 22 | `0x6f5f31` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000063, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x6f5f35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x6f5f35` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(stack, 0x8, 4), (unique, 0x1000006b, 4)` | Floating-point subtraction |
| 25 | `0x6f5f35` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xc38034, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f5f35` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6f5f35` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6f5f3c` | **FLOAT_ABS** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4)` | Floating-point absolute value |
| | | | | | |
| 29 | `0x6f5f3e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000020, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x6f5f49` | **CBRANCH** | `` | `(ram, 0x6f5f61, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6f5f4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x6f5f4d` | **CBRANCH** | `` | `(ram, 0x6f5f52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6f5f4f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x6f5f50` | **BRANCH** | `` | `(ram, 0x6f5f53, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x6f5f52` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 36 | `0x6f5f53` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 37 | `0x6f5f53` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x6f5f55` | **CBRANCH** | `` | `(ram, 0x6f5f5a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x6f5f57` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 40 | `0x6f5f5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x6f5f5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 42 | `0x6f5f5d` | **CBRANCH** | `` | `(ram, 0x6f5f61, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6f5f5f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6f5f61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x6f5f69` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 46 | `0x6f5f6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 47 | `0x6f5f6b` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xc38034, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f5f6b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000052, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x6f5f72` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 50 | `0x6f5f74` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |