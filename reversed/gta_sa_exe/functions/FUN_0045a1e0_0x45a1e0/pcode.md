# P-code Listing: `FUN_0045a1e0`

> **Function:** `FUN_0045a1e0` | **Entry:** `0x45a1e0` | **Total ops:** 44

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a1e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x45a1e9` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0x97d780, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x45a1e9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cc, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x45a1f0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x45a1f4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x45a1fc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000f5, 4)` | Signed integer less-than (<) |
| 6 | `0x45a1fc` | **CBRANCH** | `` | `(ram, 0x45a26e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x45a1fc` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x45a1fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x45a1fe` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0x97d800, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x45a1fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d4, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x45a205` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x45a205` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x45a208` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x45a208` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x45a208` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x45a208` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x45a208` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x45a20b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x45a20d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x45a20d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x45a218` | **FLOAT_SUB** | `(unique, 0x10000020, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x45a222` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x45a22c` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x45a232` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a4, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x45a236` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x45a238` | **FLOAT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000009c, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x45a23e` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x45a242` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x45a244` | **FLOAT_SQRT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000070, 4)` | Floating-point square root |
| | | | | | |
| 30 | `0x45a24a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000078, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x45a253` | **CBRANCH** | `` | `(ram, 0x45a262, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x45a259` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 4)` | Store value to memory address |
| 33 | `0x45a259` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x97d7c0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x45a259` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d0, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x45a260` | **BRANCH** | `` | `(ram, 0x45a264, 1)` | Unconditional jump to target address |
| 36 | `0x45a260` | **COPY** | `(unique, 0x100000f1, 4)` | `(unique, 0x10000078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x45a264` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x45a264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000f1, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x45a267` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x45a26c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100000fd, 4)` | Signed integer less-than (<) |
| 41 | `0x45a26c` | **CBRANCH** | `` | `(ram, 0x45a208, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 42 | `0x45a26c` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x45a273` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |